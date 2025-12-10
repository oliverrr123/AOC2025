#include <stdio.h>
#include <stdlib.h>
#define MAX(a, b) ((a) > (b) ? (a) : (b))


int main() {
    int dial = 50;
    int result = 0;
    int check = 0;

    FILE *fptr;
    fptr = fopen("input.txt", "r");
    char line[5];

    while (fgets(line, 5, fptr)) {
        int oldOldDial = dial;
        if (*line == 'L') {
            dial -= atoi(line + 1);
        } else if (*line == 'R') {
            dial += atoi(line + 1);
        } else continue;
        int oldDial = dial;
        dial = ((dial % 100) + 100) % 100;
        // printf("DIAL %d\n", dial);
        // if (oldDial != dial) {
        //     result += MAX(abs(oldDial / 100), 1);
        //     printf("%d %d %d %d %d\n", oldDial, dial, result, oldDial / 100, abs(oldDial / 100));
        // }
        result += abs(oldDial / 100);
        // if (oldDial / 100 != abs(oldDial / 100)) result++;
        // if (dial == 0 && (((oldDial % 100) + 100) % 100) != 0) result++;
        // if ((oldDial <= 0 || dial == 0) && oldDial % 100 != 0) result++;
        if (oldDial < 0 && oldOldDial != 0) result++;
        if (oldDial == 0 && dial == 0 && oldOldDial != 0) result++;
        // printf("%s: %d\n", line, dial);
        printf("%s -> %d: %d --- %d\n", line, dial, result, oldDial);
        // check++;
    }

    printf("check: %d\n", check);
    printf("result: %d\n", result);

    fclose(fptr);
    return 0;
}