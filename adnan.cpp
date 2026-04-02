#include<iostream>
#include<string.h>
using namespace std;

// Local Payment Function (Domestic)
int lpayment(char origin[30], char destination[30]) {
    int payment;

    if (((strcmp(origin,"DELHI")==0) || (strcmp(origin,"MUMBAI")==0)) &&
        ((strcmp(destination,"DELHI")==0) || (strcmp(destination,"MUMBAI")==0)))
        payment = 5000;

    else if (((strcmp(origin,"DELHI")==0) || (strcmp(origin,"KOLKATA")==0)) &&
             ((strcmp(destination,"DELHI")==0) || (strcmp(destination,"KOLKATA")==0)))
        payment = 7000;

    else if (((strcmp(origin,"MUMBAI")==0) || (strcmp(origin,"KOLKATA")==0)) &&
             ((strcmp(destination,"MUMBAI")==0) || (strcmp(destination,"KOLKATA")==0)))
        payment = 6500;

    else
        payment = 4000; 

    return payment;
}


int ipayment(char origin[30], char destination[30]) {
    int payment;

    if (((strcmp(origin,"INDIA")==0) || (strcmp(origin,"USA")==0)) &&
        ((strcmp(destination,"INDIA")==0) || (strcmp(destination,"USA")==0)))
        payment = 75000;

    else if (((strcmp(origin,"INDIA")==0) || (strcmp(origin,"UAE")==0)) &&
             ((strcmp(destination,"INDIA")==0) || (strcmp(destination,"UAE")==0)))
        payment = 55000;

    else if (((strcmp(origin,"INDIA")==0) || (strcmp(origin,"CANADA")==0)) &&
             ((strcmp(destination,"INDIA")==0) || (strcmp(destination,"CANADA")==0)))
        payment = 90000;

    else if (((strcmp(origin,"INDIA")==0) || (strcmp(origin,"AUSTRALIA")==0)) &&
             ((strcmp(destination,"INDIA")==0) || (strcmp(destination,"AUSTRALIA")==0)))
        payment = 120000;

    else
        payment = 60000;  // Default international fare

    return payment;
}

// Main Function
int main() {
    char origin[30], destination[30];
    int choice, fare;

    cout << "1. Domestic Flight\n2. International Flight\nEnter your choice: ";
    cin >> choice;

    cout << "Enter Origin: ";
    cin >> origin;
    cout << "Enter Destination: ";
    cin >> destination;

    if (choice == 1) {
        fare = lpayment(origin, destination);  
        cout << "Domestic Flight Fare: " << fare << endl;
    }
    else if (choice == 2) {
        fare = ipayment(origin, destination);  
        cout << "International Flight Fare: " << fare << endl;
    }
    else {
        cout << "Invalid Choice!" << endl;
    }

    return 0;
}
