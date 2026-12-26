#include <iostream>
using namespace std;
int main()
{

    // int rows = 4, cols;
    // int grid[12][4]; // Assuming a maximum of 12 rows and 4 columns for the bus seat layout
    // for (int i = 0; i < rows; ++i)
    // { //? new: means it assigns memory dynamically to the grid[i] pointer, which points to an array of Seat objects of size cols.
    //     char rowLetter = static_cast<char>('A' + i);
    //     // Convert row index to letter (0 -> A, 1 -> B, etc.)

    //     cout << "Row " << rowLetter << ": ";
    // }
    // return 0; // Success --> means seat grid allocated successfully

    double arr[5] = {10, 20, 30, 40, 50};

    double *p = arr;
    cout << (p + 1) << endl;
    // cout << (p++) << endl;
    cout << *(++p) << endl;
    cout << *(++p) << endl;
    cout << *(++p) << endl;
}
