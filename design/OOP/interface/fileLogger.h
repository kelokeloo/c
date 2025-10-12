#ifndef FILELOGGER_H
#define FILELOGGER_H

#include "logger.h"

Logger* fileLogger_create(const char* filename);

void fileLogger_logWrite(LoggerLevel level, const char* message);
void fileLogger_close(void);

#endif