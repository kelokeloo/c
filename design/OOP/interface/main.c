// main

#include "fileLogger.h"
#include "consoleLogger.h"

int main(void){
    Logger* fileLogger = fileLogger_create("log.txt");
    Logger* consoleLogger = consoleLogger_create();

    fileLogger->logWrite(LOG_INFO, "This is a log message");
    consoleLogger->logWrite(LOG_INFO, "This is a log message");
}