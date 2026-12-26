#include <stdio.h>

int main(void) {

    printf("Content-Type: text/html\r\n\r\n");

    printf("<!DOCTYPE html>");
    printf("<html>");
    printf("<head>");
    printf("<title>Foodie Hub Menu</title>");
    printf("</head>");

    printf("<body>");

    printf("<h1>Welcome to Foodie Hub</h1>");
    printf("<h2>Our Food Menu</h2>");

    printf("<table border='1'>");

    printf("<tr><th>Food</th><th>Price</th></tr>");
    printf("<tr><td>Pizza</td><td>Rs. 199</td></tr>");
    printf("<tr><td>Burger</td><td>Rs. 99</td></tr>");
    printf("<tr><td>Chicken Biryani</td><td>Rs. 249</td></tr>");
    printf("<tr><td>Noodles</td><td>Rs. 149</td></tr>");

    printf("</table>");

    printf("<br>");
    printf("<a href='/menu.html'>Back to Website Menu</a>");

    printf("</body>");
    printf("</html>");

    return 0;
}
