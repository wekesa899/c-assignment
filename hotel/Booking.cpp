#include <iostream>
#include <string>

using namespace std;

class RoomBooking {
private:
    string guestName;
    int roomNumber;
    int daysBooked;

public:
    // Constructor
    RoomBooking(string name, int room, int days) {
        guestName = name;
        roomNumber = room;
        daysBooked = days;
    }

    // Method to display booking information
    void displayBookingInfo() {
        cout << "Guest Name: " << guestName << endl;
        cout << "Room Number: " << roomNumber << endl;
        cout << "Days Booked: " << daysBooked << endl;
    }
};

// Main function
int main() {
    RoomBooking booking("John Doe", 101, 3);

    booking.displayBookingInfo();

    return 0;
}