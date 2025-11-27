#include <iostream>
#include <vector>
using namespace std;

int main() {
    vector<int> numbers {};
    char selection {};
    bool done {false};

    while (!done) {
        cout << "\nP - Print numbers" << endl;
        cout << "A - Add a number" << endl;
        cout << "M - Display mean of the numbers" << endl;
        cout << "S - Display smallest number" << endl;
        cout << "L - Display largest number" << endl;
        cout << "Q - Quit" << endl;
        cout << "\nEnter your choice: ";

        cin >> selection;

        switch (selection) {
            case 'P':
            case 'p':
                if (numbers.empty()) {
                    cout << "[] - the list is empty" << endl;
                } else {
                    cout << "[ ";
                    for (auto n : numbers)
                        cout << n << " ";
                    cout << "]" << endl;
                }
                break;

            case 'A':
            case 'a': {
                int value {};
                cout << "Enter an integer to add: ";
                cin >> value;
                numbers.push_back(value);
                cout << value << " added" << endl;
                break;
            }

            case 'M':
            case 'm': {
                if (numbers.empty()) {
                    cout << "Unable to calculate the mean - no data" << endl;
                } else {
                    int sum {0};
                    for (auto n : numbers)
                        sum += n;
                    double mean = static_cast<double>(sum) / numbers.size();
                    cout << "The mean is: " << mean << endl;
                }
                break;
            }

            case 'S':
            case 's': {
                if (numbers.empty()) {
                    cout << "Unable to determine the smallest number - list is empty" << endl;
                } else {
                    int smallest = numbers.at(0);
                    for (auto n : numbers)
                        if (n < smallest)
                            smallest = n;
                    cout << "The smallest number is: " << smallest << endl;
                }
                break;
            }

            case 'L':
            case 'l': {
                if (numbers.empty()) {
                    cout << "Unable to determine the largest number - list is empty" << endl;
                } else {
                    int largest = numbers.at(0);
                    for (auto n : numbers)
                        if (n > largest)
                            largest = n;
                    cout << "The largest number is: " << largest << endl;
                }
                break;
            }

            case 'Q':
            case 'q':
                cout << "Goodbye" << endl;
                done = true;
                break;

            default:
                cout << "Unknown selection, please try again" << endl;
        }
    }

    return 0;
}
