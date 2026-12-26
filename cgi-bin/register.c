#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(void) {
    char *method = getenv("REQUEST_METHOD");

    printf("Content-Type: text/html\r\n\r\n");
    printf("<html><body>");

    if (method == NULL || strcmp(method, "POST") != 0) {
        printf("<h2>Invalid request!</h2>");
    } else {
        printf("<h2>Registration request received!</h2>");
        printf("<p>Foodie Hub C backend is running.</p>");
    }

    printf("</body></html>");
    return 0;
}
