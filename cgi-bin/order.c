#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(void) {
    char *method = getenv("REQUEST_METHOD");

    printf("Content-Type: text/html\r\n\r\n");
    printf("<!DOCTYPE html>");
    printf("<html><body>");

    printf("<h1>Foodie Hub Order System</h1>");

    if (method == NULL || strcmp(method, "POST") != 0) {
        printf("<h2>Invalid request method!</h2>");
    } else {
        printf("<h2>Order request received!</h2>");
        printf("<p>Your order request reached the C backend.</p>");
        printf("<p>Order saving will be connected to SQLite.</p>");
    }

    printf("<a href='/menu.html'>Back to Menu</a>");
    printf("</body></html>");

    return 0;
}
