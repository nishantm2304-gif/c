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

    int totalSeats;
    int bookedSeats;
    string passengers[100]; // store passenger names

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

        cout << "Enter Total Seats: ";
        cin >> totalSeats;

        bookedSeats = 0;
    }

    void displayTrainDetails() {
        cout << "\nTrain Number: " << trainNumber << endl;
        cout << "Train Name: " << trainName << endl;
        cout << "Source: " << source << endl;
        cout << "Destination: " << destination << endl;
        cout << "Train Time: " << trainTime << endl;
        cout << "Available Seats: " << (totalSeats - bookedSeats) << endl;
    }

    int getTrainNumber() {
        return trainNumber;
    }

    void bookTicket() {
        if (bookedSeats >= totalSeats) {
            cout << "No seats available!\n";
            return;
        }

        cin.ignore();
        cout << "Enter Passenger Name: ";
        getline(cin, passengers[bookedSeats]);

        bookedSeats++;
        cout << "Ticket Booked Successfully!\n";
    }

    void showPassengers() {
        if (bookedSeats == 0) {
            cout << "No bookings yet.\n";
            return;
        }

        cout << "\nPassenger List:\n";
        for (int i = 0; i < bookedSeats; i++) {
            cout << i + 1 << ". " << passengers[i] << endl;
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

    void searchTrain(int number) {
        Train* t = findTrain(number);
        if (t != NULL) {
            t->displayTrainDetails();
        } else {
            cout << "Train not found!\n";
        }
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
        cout << "2. Display All Trains\n";
        cout << "3. Search Train\n";
        cout << "4. Book Ticket\n";
        cout << "5. Show Passengers\n";
        cout << "6. Exit\n";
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
            system.searchTrain(number);
            break;

        case 4:
            cout << "Enter Train Number: ";
            cin >> number;
            system.bookTicket(number);
            break;

        case 5:
            cout << "Enter Train Number: ";
            cin >> number;
            system.showPassengers(number);
            break;

        case 6:
            cout << "Exiting...\n";
            break;

        default:
            cout << "Invalid choice!\n";
        }

    } while (choice != 6);

    return 0;
}