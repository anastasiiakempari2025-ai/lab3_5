#include "Date.h"
#include <iostream>
using namespace std;

int main() {
    cout << "=== Date class demo with friend functions ===" << endl;

    int n;
    cout << "Enter number of dates to input (max 12): ";
    cin >> n;
    if (n <= 0 || n > MAX_SIZE) { cerr << "Error: Invalid number of dates!" << endl; return 1; }

    Date dates[MAX_SIZE];

    // Ввід дат
    for (int i = 0; i < n; i++) {
        cout << "\nEnter date " << i + 1 << ":" << endl;
        dates[i].input();
    }

    // Вивід дат
    cout << "\nYou entered:" << endl;
    for (int i = 0; i < n; i++) dates[i].output();

    // Додавання 10 днів (дружня функція)
    cout << "\nDates after adding 10 days:" << endl;
    for (int i = 0; i < n; i++) {
        Date d = addDays(dates[i], 10);
        d.output();
    }

    // Наступний місяць (дружня функція)
    cout << "\nNext month for each date:" << endl;
    for (int i = 0; i < n; i++) {
        Date d = nextMonth(dates[i]);
        d.output();
    }

    // Порівняння першої та другої дати (якщо є)
    if (n >= 2) {
        int cmp = compareDates(dates[0], dates[1]);
        if (cmp < 0) cout << "First date is earlier than second date." << endl;
        else if (cmp > 0) cout << "First date is later than second date." << endl;
        else cout << "Dates are equal." << endl;
    }

    return 0;
}