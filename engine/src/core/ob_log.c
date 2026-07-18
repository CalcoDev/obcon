#include "obeyan/ob_log.h"

#include <stdio.h>

void ob_log_message(ObLogLevel level, const char* scope, const char* message) {
    static const char* level_names[] = {"debug", "info", "warn", "error"};
    const char* resolved_scope = scope ? scope : "engine";
    const char* resolved_message = message ? message : "";

    fprintf(stderr, "[%s] %s: %s\n", level_names[level], resolved_scope, resolved_message);
}
