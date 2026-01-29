#include "telecom.h"

int loadLogs(char *filename, LogEntry logs[]) {
    FILE *fp = fopen(filename, "r");
    char line[256];
    int count = 0;

    if (fp == NULL) {
        return 0;  // file didn't open
    }

    while (fgets(line, sizeof(line), fp) != NULL && count < MAX_LOGS) {
        sscanf(line, "%[^,],%d,%f,%d,%d",
               logs[count].userID,
               &logs[count].duration,
               &logs[count].dataUsage,
               &logs[count].towerID,
               &logs[count].successCode);
        count++;
    }

    fclose(fp);
    return count;
}

int saveReport(char *filename, LogEntry logs[], int count, int filterCode) {
    
    FILE *fp = fopen(filename, "w"); 
        
    if (fp == NULL) {
        return 0;  
    }   

    int written = 0;

for (int i = 0; i < count; i++) {
    if (logs[i].successCode == filterCode) {
        fprintf(fp, "%s,%d,%.2f,%d,%d\n",
                logs[i].userID,
                logs[i].duration,
                logs[i].dataUsage,
                logs[i].towerID,
                logs[i].successCode);
        written++;
    }
}

fclose(fp); 
return written;  
    
}

// Documentation added
// Documentation added
