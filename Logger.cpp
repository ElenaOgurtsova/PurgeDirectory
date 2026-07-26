#include "logger.h"

namespace logging = boost::log;
namespace keywords = boost::log::keywords;
namespace attrs = boost::log::attributes;

void Logger::init_logging(std::string filename)
{
    logging::register_simple_formatter_factory<logging::trivial::severity_level, char>("Severity");
    logging::add_common_attributes();
    logging::add_file_log(
        keywords::file_name = filename,
        keywords::format = "[%TimeStamp%] %Message%",
        keywords::open_mode = std::ios_base::app,
        keywords::rotation_size = 10 * 1024 * 1024
    );

    logging::core::get()->set_filter
    (
        logging::trivial::severity >= logging::trivial::info
    );

}

void Logger::write(std::string messsage) {
	BOOST_LOG_TRIVIAL(info) << messsage;
	return;
}