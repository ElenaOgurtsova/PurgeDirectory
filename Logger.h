#ifndef LOGGER_H
#define LOGGER_H

#include <iostream>
#include <boost/log/core.hpp>
#include <boost/log/trivial.hpp>
#include <boost/log/expressions.hpp>
#include <boost/log/utility/setup/file.hpp>
#include <boost/log/utility/setup/common_attributes.hpp>


class Logger {

public:
	Logger (std::string filename) {
		init_logging(filename);

	}
	~Logger() {}

	void init_logging(std::string filename);
	void write(std::string message);
};


#endif // LOGGER_H