#include "telecom.h"

double getHighestBilledUser(LogEntry logs[], int count, char *resultUID) {
    char users[MAX_LOGS][MAX_ID_LEN];
    double bills[MAX_LOGS] = {0};
    int userCount = 0;

    for (int i = 0; i < count; i++) {
        double cost = (logs[i].duration * CALL_RATE +
                       logs[i].dataUsage * DATA_RATE) * TAX_RATE;

        int found = 0;
        for (int j = 0; j < userCount; j++) {
            if (strcmp(users[j], logs[i].userID) == 0) {
                bills[j] += cost;
                found = 1;
                break;
            }
        }

        if (!found) {
            strcpy(users[userCount], logs[i].userID);
            bills[userCount] = cost;
            userCount++;
        }
    }

    double maxBill = 0.0;
    int maxIndex = 0;

    for (int i = 0; i < userCount; i++) {
        if (bills[i] > maxBill) {
            maxBill = bills[i];
            maxIndex = i;
        }
    }

    strcpy(resultUID, users[maxIndex]);
    return maxBill;
}// Documentation added
// Documentation added
