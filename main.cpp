#include <iostream>
using namespace std;

int menuList()
{
    int choice;

    cout << "\n--- Calculator Menu ---\n";
    cout << "1. Addition\n";
    cout << "5. Exit\n";

    cout << "Enter your choice: ";
    cin >> choice;

    return choice;
}

int main() 
{
    int choice;
    double num1, num2, result;

    cout<<"Hello"<<endl;
    cout<<"User!!"<<endl;

    while((choice = ::menuList())!=5)
    {
        switch (choice) 
        {
            case 1: 
                cout << "Enter num1 numbers: ";
                cin >> num1;  
                cout << "Enter num2 numbers: ";
                cin >> num2;
                result = num1 + num2;
                cout << "Result: " << result << endl;
                break;

            case 2: 
                cout << "Enter num1 numbers: ";
                cin >> num1; 
                cout << "Enter num2 numbers: ";
                cin >> num2;
                result = num1 - num2;
                cout << "Result: " << result << endl;
                break;

            case 3: 
                cout << "Enter num1 numbers: ";
                cin >> num1; 
                cout << "Enter num2 numbers: ";
                cin >> num2;
                result = num1 * num2;
                cout << "Result: " << result << endl;
                break;

                case 4:
                cout << "Enter num1 numbers: ";
                cin >> num1; 
                cout << "Enter num2 numbers: ";
                cin >> num2;
                if (num2 != 0)
                {
                    result = num1 / num2;
                    cout << "Result: " << result << endl;
                }
                else 
                {
                    cout << "Error: Division by zero is not allowed.\n";
                }
                break;

            case 5: 
                cout << "Exiting calculator.\n";
                break;
            default: 
                 cout << "Invalid choice. Please enter a number between 1 and 5.\n";
                break;
        }
    }

    return 0;
}