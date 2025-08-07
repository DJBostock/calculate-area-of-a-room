#include <iostream>
#include <iomanip>

using namespace std;

// This program will calculate the area of a room in square feet.

int main() {

    double room_width {0};
    cout << "Enter the width of the room (in feet): " << endl;
    cin >> room_width;
    
    double room_length {0};
    cout << "Enter the length of the room (in feet): " << endl;
    cin >> room_length;
    
    double room_area = room_width * room_length;
    cout << "The area of the room is " << fixed << setprecision(2) << room_area << " square feet (rounded to two decimal places)." << endl;
    
    return 0;
}
