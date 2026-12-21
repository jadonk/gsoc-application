#include <stdio.h>
#include <time.h>

int main(void) {
    time_t now = time(NULL);
    struct tm *t = localtime(&now);
    char date_buf[64];

    strftime(date_buf, sizeof(date_buf), "%Y-%m-%d", t);
    printf("Hello World! My name is Mateo Agustin Ahivar. Date: %s\n", date_buf);
    return 0;
}
