#include <iostream>

using namespace std;

// Function to display the 2D array
void showNumbers(int numbers[][3], int rows) {

    for (int row = 0; row < rows; row++) {

        for (int column = 0; column < 3; column++) {

            cout << numbers[row][column] << " ";
        }

        cout << endl;
    }
}

int main() {

    // Declaring and initializing the array
    int numbers[4][3] = {
        {1, 1, 1},
        {2, 2, 2},
        {3, 3, 3},
        {4, 4, 4}
    };

    cout << "Displaying Array Values" << endl;
    cout << "-----------------------" << endl;

    // Calling function
    showNumbers(numbers, 4);

    return 0;
}
