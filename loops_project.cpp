#include <iostream>
#include <string>

using namespace std;

int main() {
    int choice;

    do {
        // Menu display
        cout << "\n========= Interactive Utility Program =========\n";
        cout << "1. Factorial Calculator\n";
        cout << "2. Number Pyramid\n";
        cout << "3. Sum of Even or Odd Numbers\n";
        cout << "4. Reverse a String\n";
        cout << "5. Exit\n";
        cout << "==============================================\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1: {
                // Factorial Calculator (while loop)
                int n;
                cout << "Enter a positive integer: ";
                cin >> n;

                int i = 1;
                long long factorial = 1;
                while (i <= n) {
                    factorial *= i;
                    i++;
                }
                cout << "Factorial of " << n << " is: " << factorial << endl;
                break;
            }

            case 2: {
                // Number Pyramid (for loop, nested loops)
                int rows;
                cout << "Enter number of rows: ";
                cin >> rows;

                for (int i = 1; i <= rows; i++) {
                    // Print spaces
                    for (int j = 1; j <= rows - i; j++) {
                        cout << " ";
                    }
                    // Print numbers
                    for (int k = 1; k <= i; k++) {
                        cout << k << " ";
                    }
                    cout << endl;
                }
                break;
            }

            case 3: {
                // Sum of Even or Odd Numbers (do-while loop)
                int n;
                char type;
                cout << "Do you want to sum (e)ven or (o)dd numbers? ";
                cin >> type;
                cout << "Enter the upper limit: ";
                cin >> n;

                int i = 1, sum = 0;
                do {
                    if (type == 'e' || type == 'E') {
                        if (i % 2 == 0) sum += i;
                    } else if (type == 'o' || type == 'O') {
                        if (i % 2 != 0) sum += i;
                    }
                    i++;
                } while (i <= n);

                if (type == 'e' || type == 'E')
                    cout << "Sum of even numbers up to " << n << ": " << sum << endl;
                else
                    cout << "Sum of odd numbers up to " << n << ": " << sum << endl;

                break;
            }

            case 4: {
                // Reverse a String (while loop)
                string str;
                cout << "Enter a string: ";
                cin.ignore(); // Clear input buffer
                getline(cin, str);

                string reversed = "";
                int i = str.length() - 1;
                while (i >= 0) {
                    reversed += str[i];
                    i--;
                }
                cout << "Reversed string: " << reversed << endl;
                break;
            }

            case 5:
                cout << "Goodbye! Program terminated." << endl;
                break;

            default:
                cout << "Invalid choice. Please try again.\n";
        }

    } while (choice != 5);

    return 0;
}

