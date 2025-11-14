#include <iostream>
using namespace std;

int main()
{
        int n;
        cout << "Podaj liczbe: ";
        cin >> n;
        if(n <= 0) {
                cout << "Wprowadzona liczba nie jest dodatnia." << endl;
                return 0;
        }
        cout << n << endl;

        return 0;
}
