#include <iostream>

using namespace std;

int main() {

    double num1, num2, result;
    int choice;
    
    cout << "Calculator Booting Up...." << endl;
    cout << "------------------------" << endl;

 while (true) {
    cout << "Neaks Calculator" << endl;
    cout << "------------------------" << endl;
    cout << "Select operation:" << endl;
    cout << "1. Addition" << endl;
    cout << "2. Subtraction" << endl;
    cout << "3. Multiplication" << endl;
    cout << "4. Division" << endl;
    cout << "5. Exit" << endl;
    cout << "------------------------" << endl;
    cout << "Enter Your Choice: " << endl;
    cin >> choice;
    cout << "------------------------" << endl;

    if (choice >= 1 && choice < 5) {
        cout << "You selected option " << choice << "." << endl;
    }
    cout << "------------------------" << endl;
    
    if (choice == 5) {
        cout << "Exiting Calculator. Goodbye!" << endl;
        break;
    } 

    cout << "Enter first number: " << endl;
    cin >> num1;
    cout << "Enter second number: " << endl;
    cin >> num2;

    switch (choice) {
        case 1:
           result = num1 + num2;
           cout << "Calculating... " << result << endl;
           break;
        case 2:
            result = num1 - num2;
            cout << "Calculating... " << result << endl;
            break;
        case 3:
            result = num1 * num2;
            cout << "Calculating... " << result << endl;
            break;
        case 4:
            if (num2 != 0) {
                result = num1 / num2;
                cout << "Calculating... " << result << endl;
            } else {
                cout << "Error: Division by zero!" << endl;
                return 1;   
    }        break;
        case 5:
            cout << "Exiting Calculator. Goodbye!" << endl;
            return 0;
        default:
            cout << "Invalid choice. Please select a valid operation." << endl;
            continue;
    }
    
   }
    
   return 0;
}