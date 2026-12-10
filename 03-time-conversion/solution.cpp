#include <cassert>
#include <iomanip>
#include <iostream>
#include <sstream>
#include <string>

using namespace std;

/*
 * Converts 12-hour AM/PM time (hh:mm:ssAM/PM) to 24-hour military format.
 * Time: O(1)
 * Space: O(1)
 */
string timeConversion(const string& s) {
    string period = s.substr(s.size() - 2);
    int hour = stoi(s.substr(0, 2));
    string rest = s.substr(2, 6); // :mm:ss

    if (period == "AM") {
        if (hour == 12) hour = 0;
    } else {
        if (hour != 12) hour += 12;
    }

    ostringstream oss;
    oss << setw(2) << setfill('0') << hour << rest;
    return oss.str();
}

int main() {
    // Typical cases
    assert(timeConversion("07:05:45PM") == "19:05:45");
    assert(timeConversion("06:40:03AM") == "06:40:03");

    // Edge cases: midnight and noon
    assert(timeConversion("12:00:00AM") == "00:00:00");
    assert(timeConversion("12:00:00PM") == "12:00:00");

    cout << "03-time-conversion: All local tests passed!\n";
    return 0;
}
