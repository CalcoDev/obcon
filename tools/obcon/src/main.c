#include "obeyan/ob_engine.h"

#include <stdio.h>

int main(void) {
    const char* dispatch_mode =
#if defined(OB_PLATFORM_STATIC_DISPATCH)
        "static";
#else
        "dynamic";
#endif
    ObResult tick_result = ob_engine_tick(NULL);

    printf("obcon skeleton\n");
    printf("platform dispatch: %s\n", dispatch_mode);
    printf("engine fixed dt default: %u us\n", (unsigned)16667U);
    printf("engine tick probe result: %d\n", (int)tick_result);
    return 0;
}
