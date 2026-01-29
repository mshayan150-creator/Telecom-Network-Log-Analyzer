#include "telecom.h"
#include <string.h>

int countUserLogs(LogEntry logs[], int count, char *targetUID) {
    int found = 0;

    for (int i = 0; i < count; i++) {
        if (strcmp(logs[i].userID, targetUID) == 0) {
            found++;
        }
    }

    return found;
}
// Documentation added
// Documentation added
