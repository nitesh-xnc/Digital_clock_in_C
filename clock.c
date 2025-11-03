#include <stdio.h>
#include <conio.h>
#include <time.h>    // for time()

// int main() {
//     int choice;
//     printf("Choose the time format:");
//     printf("\n1. 24 Hours format");
//     printf("\n2. 12 Hours format (default)");
//     printf("\nMake a choice(1/2): ");
//     scanf("%d", &choice);

//     return 0;
// }


int main() {
    time_t raw_time;
    struct tm *current_time;
    char buffer[50];

    time(&raw_time);
    current_time = localtime(&raw_time);
    strftime(buffer, sizeof(buffer), "%I:%M:%S %p", current_time);

    printf("Current Time: %s", buffer);
    
    return 0;
}