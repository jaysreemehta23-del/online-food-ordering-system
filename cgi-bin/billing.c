#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(void) {

    char *method = getenv("REQUEST_METHOD");

    printf("Content-Type: text/html\r\n\r\n");

    printf("<html><body>");
    printf("<h1>FOODIE HUB - BILLING</h1>");

    if (method == NULL || strcmp(method, "POST") != 0) {
        printf("<h2>Invalid request!</h2>");
    } else {
        printf("<h2>Billing request received!</h2>");
        printf("<p>C backend is working.</p>");
        printf("<p>Final bill calculation will use cart data.</p>");
    }

    printf("<a href='/menu.html'>Back to Menu</a>");

    printf("</body></html>");

    return 0;
}
