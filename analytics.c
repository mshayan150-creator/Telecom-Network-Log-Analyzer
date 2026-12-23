/*
    Name: Muhammad Shayan
    Student ID: [Redacted]
    Due Date: January 30th, at 11:59pm
    Course: CIS*2500

    By including this statement in this header comment, 
    I certify that I have read and understood the University policy on academic integrity.

    I assert that this work is 100% my own. 
    
    I have appropriately acknowledged all material (code, data,
    images, ideas or words) that I have used, whether directly quoted or paraphrased.
    
    Furthermore, I certify that this assignment was prepared by me specifically for the CIS*2500 Winter 2026 course.
*/

#include "telecom.h"   
int getCongestedTowerCount(LogEntry logs[], int count, int threshold) {
    int congestedCount = 0;

    int towerIDs[MAX_LOGS] = {0};
    int dropsPerTower[MAX_LOGS] = {0};
    int uniqueTowers = 0;

    for (int i = 0; i < count; i++) {
        if (logs[i].successCode == 0) {
            int found = 0;
            for (int j = 0; j < uniqueTowers; j++) {
                if (towerIDs[j] == logs[i].towerID) {
                    dropsPerTower[j]++;
                    found = 1;
                    break;
                }
            }
            if (!found) {
                towerIDs[uniqueTowers] = logs[i].towerID;
                dropsPerTower[uniqueTowers] = 1;
                uniqueTowers++;
            }
        }
    }

    for (int i = 0; i < uniqueTowers; i++) {
        if (dropsPerTower[i] > threshold) {
            congestedCount++;

        }
    }

    return congestedCount;

}



// Documentation added
// Documentation added
