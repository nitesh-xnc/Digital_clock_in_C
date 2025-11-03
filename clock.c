#include <stdio.h>
#include <conio.h>
#include <time.h>    // for time()

void fill_time(char*, int);

int main() {
    char time[50];
    int format;
    printf("Choose the time format:");
    printf("\n1. 24 Hours format");
    printf("\n2. 12 Hours format (default)");
    printf("\nMake a choice(1/2): ");
    scanf("%d", &format);

    fill_time(time, format);
    printf("Current Time: %s", time);
    return 0;
}

void fill_time(char* buffer, int format){
    time_t raw_time;
    struct tm *current_time;  

    time(&raw_time);
    current_time = localtime(&raw_time);
    if(format == 1) strftime(buffer, 50, "%H:%M:%S", current_time);
    else strftime(buffer, 50, "%I:%M:%S %p", current_time);

}