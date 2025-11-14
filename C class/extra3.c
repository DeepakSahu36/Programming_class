#include <stdio.h>
#include <windows.h>  // Ensure the correct case for Windows.h

int main()  // Fixed "mian" to "main"
{
    SYSTEMTIME stime;  
    GetLocalTime(&stime);  // Get the system time
  char * days[7]={"suday","monday","tuesday","wednesday","thursday","friday","saturday"};
    // Print the date correctly
    printf("Today's date: %02d/%02d/%4d\n", stime.wDay, stime.wMonth, stime.wYear);
        printf("Today's date: %02d:%02d:%02d:%03d\n", stime.wHour, stime.wMinute, stime.wSecond,stime.wMilliseconds);
        printf("Today is: %s",days[stime.wDayOfWeek]);

    return 0;
}
