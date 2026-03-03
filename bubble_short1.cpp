#include <iostream>
#include <string>
using namespace std;

int arr [20];
int n;

void input ()
{ 
    int d;
    while (true)
    {
        cout << "Maukkan banyak elemen pada array : ";
        cin >> n;
        if (n <= 20)
            break;
    else
    {
        cout << "\nArray dapat mempunyai maksimal 20 elemen.\n";
    }
    }
}
cout << endl;
cout << "===================" << endl;
cout << "Masukkan elemen Array" << endl;
cout << "===================" << endl;

for (int 1 = 0; 1 < n; 1++)
{
    cout << "Data ke-" << (i + 1) << ": ";
    cin >> arr [i];
}
