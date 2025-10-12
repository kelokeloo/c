#include <stdlib.h>

#include "consoleLogger.h"


Logger* consoleLogger_create(void) {
    Logger* logger = malloc(sizeof(Logger));
    logger->logWrite = consoleLogger_logWrite;
    logger->logClose = consoleLogger_close;
    return logger;
}

void consoleLogger_logWrite(LoggerLevel level, const char* message) {
    // 实现控制台写入
    // ...
}

void consoleLogger_close(void) {
    // 实现控制台关闭
}
