#include <iostream>  //Required for user input /output
#include <string>   // Required for string manipulation
#include <cctype>  // Required for character manipulation functions like tolower
#include <limits>     // Required for cin.ignore()

using namespace std;

int main() {

    //Declaring the variables
    string firstName;
    string lastName;
    string address;
    //string streetName;
    string city;
    int zip;

    string userInput;



    cout << "Personal Info - This application will ask you to input some personal information." << endl;
    cout << "" << endl;  //white space to enhance code readability.

    cout << "Do you wish to continue? ";
    cin >> userInput;

    // Convert the input to lowercase for case-insensitive comparison
    for (char& c : userInput) {   //reference variable type char and everything in the user input is part of the reference varainle
        c = tolower(c);
    } //End of For loop



    if (userInput == "yes") {
        cout << "You chose to continue. Proceeding..." << endl;
        cout << "" << endl;

        cout << "Enter your first name:";
        cin >> firstName;
        cout << "" << endl;

        cout << "Enter your last name:";
        cin >> lastName;
        cout << "" << endl;

        // Clear leftover newline in the buffer before getline
        cin.ignore(numeric_limits<streamsize>::max(), '\n');

        cout << "Enter your your address : ";
        getline(cin, address);
        cout << "" << endl;


        cout << "What is your city name:";
        cin >> city;
        cout << "" << endl;


        cout << "What is your zip code:";
        cin >> zip;
        cout << "" << endl;


        cout << "The following information entered:" << endl;
        cout << "" << endl;
        cout << "Full Name      :" + firstName + " " + lastName + "." << endl;
        cout << "Current Address: " + address<<endl;
        cout << "City           :" + city + ", Zip Code: " << zip << endl;
    }


    else {
        cout << "You chose not to continue. Exiting..." << endl;
        cout << "" << endl;
        cout << "Good Bye!" << endl;
    }



    return 0;


} //End of main method
