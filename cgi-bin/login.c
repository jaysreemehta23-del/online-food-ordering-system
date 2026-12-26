#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(void) {
    char *method = getenv("REQUEST_METHOD");

    printf("Content-Type: text/html\r\n\r\n");
    printf("<html><body>");

    if (method == NULL || strcmp(method, "POST") != 0) {
        printf("<h2>Invalid login request!</h2>");
    } else {
        printf("<h2>Login request received!</h2>");
        printf("<p>Foodie Hub C backend is working.</p>");
        printf("<p>Login verification will use SQLite.</p>");
    }

    printf("<a href='/login.html'>Back to Login</a>");
    printf("</body></html>");

    return 0;
}
