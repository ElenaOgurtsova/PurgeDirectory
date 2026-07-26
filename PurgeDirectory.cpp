#include <iostream>
#include <string>
#include <algorithm>
#include <boost/filesystem.hpp>
#include <boost/system/error_code.hpp>
#include <ctime>
#include "Logger.h"

using namespace std;
using namespace boost::filesystem;

#define LOGFILE "./log/PurgeDirectory_%N.log"

string pref = "";
string extention = "";

bool checkFileName(string filename) {
    bool result = false;
    if (pref == "" || filename.find(pref) == 0) {
        int pointpoz = filename.find_last_of(".");
        if (pointpoz > 0) {
            string fext = filename.substr(pointpoz + 1);
            if (fext == extention) result = true;
        }
    }

    return result;
}

bool checkPattern(string str) {
    bool result = false;
    int poz = str.find("*.");
    if (poz > 0) {
        pref = str.substr(0, poz-1);
        extention = str.substr(poz+2);
        result = true;
    }
    return result;
}

int main(int argc, char* argv[])
{
    string msg;
    Logger pdlogger = Logger(LOGFILE);
    if (argc < 4)
    {
        cout << "Not all params. Must be path, patter for filename in format pref*.ext, days for purge.\n";
        pdlogger.write(msg);
        return 1;
    }

    try
    {

        path p(argv[1]);
        string pattern = argv[2];
        int days = atoi(argv[3]);

        /* for debug
        path p(",//path_For_purge");
            string pattern = "arh*.log";
            int days = 3;
        */
        time_t now = time(nullptr);
        
        if (days < 0) {

            msg = "Incorrect days for purge.";
            pdlogger.write(msg);
            return 1;
        }

        if (!exists(p)) {
            msg = "Path '"  + p.filename().string() + "' not exists.";
            pdlogger.write(msg);
            return 1;
        }

        if (!is_directory(p)) {
            msg = "Path '" + p.filename().string() + "' is not a directory.";
            pdlogger.write(msg);
            return 1;
        }
        
        if (!checkPattern(pattern)) { 
            msg = "Pattern '" + pattern + "' is incorect. Must be format : prefix*.ext.";
            pdlogger.write(msg);
            return 1;
        }

        for (auto&& x : directory_iterator(p))
        {
            if (is_regular_file(x)) {
                
                path f = x.path();
                string fn = f.filename().string();
                if (checkFileName(fn)) {
                    time_t ftm = last_write_time(f);
                    double diff_seconds = std::difftime(now, ftm);
                    // int diff_days = static_cast<int>(diff_seconds / (24*60*60));
                    int diff_days = diff_seconds / (24 * 60 * 60);
                    if (diff_days > days) {
                        boost::system::error_code ec;
                        remove(f, ec);

                        if (ec) {
                            msg = "File " + fn + " don't delete. Error :" + ec.message();
                            pdlogger.write(msg);
                        }
                    }
                }
            }
        }
    }
    catch (const filesystem_error& ex)
    {
        cout << ex.what() << '\n';
    }

    return 0;
}
