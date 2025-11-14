#include <iostream>
using namespace std;

bool czy_pierwsza(int n)
{
        if(n <= 1) return false;
        for(int i = 2; i*i <= n; i++)
        {
                if((n % i) == 0)
                {
                        return false;
                }
        }
        return true;
}

int main()
{
        int n;
        cout << "Podaj liczbe: ";
        cin >> n;
        if(n <= 0) {
                cout << "Wprowadzona liczba nie jest dodatnia." << endl;
                return 0;
        }

	cout << n;
        if(czy_pierwsza(n))
	{
                cout << "(liczba pierwsza)";
	}
        else
	{
                cout << "(nie jest liczba pierwsza)";
        }
	cout << endl;

        return 0;
}
