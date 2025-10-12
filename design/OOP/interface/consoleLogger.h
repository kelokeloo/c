#ifndef CONSOLE_LOGGER_H
#define CONSOLE_LOGGER_H

#include "logger.h"

Logger* consoleLogger_create(void);
void consoleLogger_logWrite(LoggerLevel level, const char* message);
void consoleLogger_close(void);



#endif