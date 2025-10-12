#include "fileLogger.h";
#include "logger.h";
#include <stdlib.h>

Logger* fileLogger_create(const char* filename) {
    Logger* logger = malloc(sizeof(Logger));
    logger->logWrite = fileLogger_logWrite;
    logger->logClose = fileLogger_close;
    return logger;
}

void fileLogger_logWrite(LoggerLevel level, const char* message) {
    // 实现文件写入
    // ...
}

void fileLogger_close(void) {
    // 实现文件关闭
    // ...
}

