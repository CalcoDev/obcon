#pragma once

typedef enum ObLogLevel {
    OB_LOG_DEBUG = 0,
    OB_LOG_INFO,
    OB_LOG_WARN,
    OB_LOG_ERROR
} ObLogLevel;

void ob_log_message(ObLogLevel level, const char* scope, const char* message);
