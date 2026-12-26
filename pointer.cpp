//! What are pointers?
//? Pointers are the variables that points as specific address
//? Decleration of Pointer var:
// --> int* p or int *p
// * -->  *means point and & means store the address

#include <iostream>
using namespace std;
int main()
{
    int number = 5;
    int *p;
    p = &number;
    cout << *p << endl;
    cout << p << endl;
    cout << &number;
    return 0;
}
