#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <time.h>
#include <string.h>

#define INT_ARR_LEN(x)     (sizeof(x)/sizeof(*x)) //x is array

const char* const  pmons[] = {
    "JANUARY",
    "FEBRUARY",
    "MARCH",
    "APRIL",
    "MAY",
    "JUN",
    "JULY",
    "AGUST",
    "SEPTEMBER",
    "OCTOBER",
    "NOVEMBER",
    "DECEMBER",
};
int main(void)
{
    int day;
    static const int days[] = { 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30,31 };
    while (1) {
        printf("Which Mon: ");
        scanf("%d", &day);
        (day>0 && (day < (INT_ARR_LEN(days)+ 1))) ? 
            printf("%s MON IS TOTAL %d DAY.\n", pmons[day - 1], days[day - 1]) :  
            puts("INVALID INPUT");
        
    }
}
