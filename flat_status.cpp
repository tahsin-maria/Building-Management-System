#include <iostream>
using namespace std;

int main()
{
    int flat;
    cout << "Enter flat no: ";
    cin >> flat;

    if (flat == 101)
        cout << "Occupied\n";
    else
        cout << "Not found\n";

    return 0;
}