#ifndef LOGGER_H
#define LOGGER_H

typedef enum {
    LOG_DEBUG,
    LOG_INFO,
    LOG_WARN,
    LOG_ERROR,
    LOG_FATAL,
} LoggerLevel;


typedef void (*LogWritefunc)(LoggerLevel level, const char* message);
typedef void (*LogClosefunc)(void);

typedef struct {
    LogWritefunc logWrite;
    LogClosefunc logClose;
} Logger;

#endif