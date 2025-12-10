#include <stdio.h>

// (a) Playing card
struct playing_card {
    int number;
    char suit[10];
};

// (b) Stock record
struct stock_record {
    int stock_number;
    char description[20];
    int quantity;
};

// (c) Library book record
struct book_record {
    char ISBN[14];
    char title[30];
    char author[25];
    float price;
};

// (d) Customer record
struct customer_record {
    unsigned int customer_number;
    char name[25];
    char address[45];
    double balance;
};

// (e) Transaction record
struct transaction_record {
    char type;
    int date[3]; // day, month, year
    float amount;
};

// (f) Time of day (12-hour)
struct time_12h {
    int hour, minute, second;
    char period[3]; // "AM" or "PM"
};

// (g) Geographical coordinates
struct geo_coordinate {
    int degrees, minutes;
    char direction;
};

// (h) League team stats
struct league_team {
    char team_name[20];
    int home_wins, home_draws, home_losses;
    int away_wins, away_draws, away_losses;
};

int main() {
    return 0;
}
