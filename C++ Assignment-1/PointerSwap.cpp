#include <iostream>
using namespace std;

int main() {

   
    int x = 10, y = 20, z = 30;

    int *px = &x;
    int *py = &y;
    int *pz = &z;

    cout << "Before Swap:" << endl;
    cout << "*px = " << *px << endl;
    cout << "*py = " << *py << endl;
    cout << "*pz = " << *pz << endl;

    cout << "OAddresses stored in pointers:" << endl;
    cout << "px = " << px << endl;
    cout << "py = " << py << endl;
    cout << "pz = " << pz << endl;

    int temp = *px;
    *px = *pz;
    *pz = temp;

    cout << "After Swap:" << endl;
    cout << "*px = " << *px << endl;
    cout << "*py = " << *py << endl;
    cout << "*pz = " << *pz << endl;

    cout << "Addresses stored in pointers (unchanged):" << endl;
    cout << "px = " << px << endl;
    cout << "py = " << py << endl;
    cout << "pz = " << pz << endl;

    return 0;
}