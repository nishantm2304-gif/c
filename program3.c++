#include <iostream>
#include <cstring>
using namespace std;

class Train {
private:
    int trainNumber;
    char trainName[50];
    char source[50];
    char destination[50];
    char trainTime[10];

    // Coach seats
    int acSeats, sleeperSeats;
    int bookedAC, bookedSleeper;

    string acPassengers[100];
    string sleeperPassengers[100];

public:
    void inputTrainDetails() {
        cout << "Enter Train Number: ";
        cin >> trainNumber;
        cin.ignore();

        cout << "Enter Train Name: ";
        cin.getline(trainName, 50);

        cout << "Enter Source: ";
        cin.getline(source, 50);

        cout << "Enter Destination: ";
        cin.getline(destination, 50);

        cout << "Enter Train Time: ";
        cin.getline(trainTime, 10);

        cout << "Enter AC Seats: ";
        cin >> acSeats;

        cout << "Enter Sleeper Seats: ";
        cin >> sleeperSeats;

        bookedAC = 0;
        bookedSleeper = 0;
    }

    void displayTrainDetails() {
        cout << "\nTrain Number: " << trainNumber << endl;
        cout << "Train Name: " << trainName << endl;
        cout << "Source: " << source << endl;
        cout << "Destination: " << destination << endl;
        cout << "Train Time: " << trainTime << endl;
        cout << "Available AC Seats: " << (acSeats - bookedAC) << endl;
        cout << "Available Sleeper Seats: " << (sleeperSeats - bookedSleeper) << endl;
    }

    int getTrainNumber() {
        return trainNumber;
    }

    void bookTicket() {
        int choice;
        cout << "Select Coach:\n1. AC\n2. Sleeper\nEnter choice: ";
        cin >> choice;
        cin.ignore();

        if (choice == 1) {
            if (bookedAC >= acSeats) {
                cout << "No AC seats available!\n";
                return;
            }

            cout << "Enter Passenger Name: ";
            getline(cin, acPassengers[bookedAC]);

            cout << "Ticket Booked (AC)\n";
            cout << "Seat Number: " << (bookedAC + 1) << endl;

            bookedAC++;
        }
        else if (choice == 2) {
            if (bookedSleeper >= sleeperSeats) {
                cout << "No Sleeper seats available!\n";
                return;
            }

            cout << "Enter Passenger Name: ";
            getline(cin, sleeperPassengers[bookedSleeper]);

            cout << "Ticket Booked (Sleeper)\n";
            cout << "Seat Number: " << (bookedSleeper + 1) << endl;

            bookedSleeper++;
        }
        else {
            cout << "Invalid coach choice!\n";
        }
    }

    void showPassengers() {
        cout << "\n--- AC Passengers ---\n";
        if (bookedAC == 0) cout << "No AC bookings\n";
        for (int i = 0; i < bookedAC; i++) {
            cout << "AC Seat " << i + 1 << " - " << acPassengers[i] << endl;
        }

        cout << "\n--- Sleeper Passengers ---\n";
        if (bookedSleeper == 0) cout << "No Sleeper bookings\n";
        for (int i = 0; i < bookedSleeper; i++) {
            cout << "Sleeper Seat " << i + 1 << " - " << sleeperPassengers[i] << endl;
        }
    }
};

class RailwaySystem {
private:
    Train trains[100];
    int totalTrains;

public:
    RailwaySystem() {
        totalTrains = 0;
    }

    void addTrain() {
        trains[totalTrains].inputTrainDetails();
        totalTrains++;
    }

    void displayAllTrains() {
        for (int i = 0; i < totalTrains; i++) {
            trains[i].displayTrainDetails();
        }
    }

    Train* findTrain(int number) {
        for (int i = 0; i < totalTrains; i++) {
            if (trains[i].getTrainNumber() == number) {
                return &trains[i];
            }
        }
        return NULL;
    }

    void bookTicket(int number) {
        Train* t = findTrain(number);
        if (t != NULL) {
            t->bookTicket();
        } else {
            cout << "Train not found!\n";
        }
    }

    void showPassengers(int number) {
        Train* t = findTrain(number);
        if (t != NULL) {
            t->showPassengers();
        } else {
            cout << "Train not found!\n";
        }
    }
};

int main() {
    RailwaySystem system;
    int choice, number;

    do {
        cout << "\n--- Railway Reservation System ---\n";
        cout << "1. Add Train\n";
        cout << "2. Display Trains\n";
        cout << "3. Book Ticket\n";
        cout << "4. Show Passengers\n";
        cout << "5. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        switch (choice) {
        case 1:
            system.addTrain();
            break;

        case 2:
            system.displayAllTrains();
            break;

        case 3:
            cout << "Enter Train Number: ";
            cin >> number;
            system.bookTicket(number);
            break;

        case 4:
            cout << "Enter Train Number: ";
            cin >> number;
            system.showPassengers(number);
            break;

        case 5:
            cout << "Exiting...\n";
            break;

        default:
            cout << "Invalid choice!\n";
        }

    } while (choice != 5);

    return 0;
}