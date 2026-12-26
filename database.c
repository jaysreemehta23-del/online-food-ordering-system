#include <stdio.h>
#include <sqlite3.h>

int main() {
    sqlite3 *db;
    char *errorMessage = 0;

    int result = sqlite3_open("foodiehub.db", &db);

    if (result != SQLITE_OK) {
        printf("Database connection failed: %s\n",
               sqlite3_errmsg(db));
        sqlite3_close(db);
        return 1;
    }

    printf("Database connected successfully!\n");

    const char *sql =
        "CREATE TABLE IF NOT EXISTS customers ("
        "id INTEGER PRIMARY KEY AUTOINCREMENT,"
        "name TEXT NOT NULL,"
        "email TEXT UNIQUE NOT NULL,"
        "phone TEXT NOT NULL,"
        "password_hash TEXT NOT NULL);"

        "CREATE TABLE IF NOT EXISTS foods ("
        "id INTEGER PRIMARY KEY,"
        "name TEXT NOT NULL,"
        "price REAL NOT NULL);"

        "CREATE TABLE IF NOT EXISTS orders ("
        "id INTEGER PRIMARY KEY AUTOINCREMENT,"
        "customer_id INTEGER,"
        "address TEXT NOT NULL,"
        "total REAL NOT NULL,"
        "status TEXT DEFAULT 'Pending');"

        "CREATE TABLE IF NOT EXISTS order_items ("
        "id INTEGER PRIMARY KEY AUTOINCREMENT,"
        "order_id INTEGER,"
        "food_id INTEGER,"
        "quantity INTEGER NOT NULL,"
        "price REAL NOT NULL);";

    result = sqlite3_exec(
        db, sql, 0, 0, &errorMessage
    );

    if (result != SQLITE_OK) {
        printf("Table creation failed: %s\n",
               errorMessage);
        sqlite3_free(errorMessage);
    } else {
        printf("All database tables created successfully!\n");
    }

    sqlite3_close(db);

    printf("Database connection closed.\n");

    return 0;
}
