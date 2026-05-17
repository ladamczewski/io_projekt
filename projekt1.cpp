#include <iostream>
#include <conio.h>
using namespace std;
 
int silnia(int n) {
    if (n == 0 || n == 1) {
        return 1;
    } else {
        return n * silnia(n - 1);
    }
}
 
int main() {
    int a;
    cout << "Podaj liczbe calkowita ";
    cin >> a;
    int wyjscie;
    do {
        cout << endl;
        cout << "MENU" << endl;
        cout << "Podaj numer czynnosci, ktora chcesz wykonac" << endl;
        cout << "1. Silnia" << endl;
        cout << "0. Wyjscie" << endl;
        cin >> wyjscie;
        switch(wyjscie) {
            case 1: 
                cout << "Silnia " << a << " to " << silnia(a) << endl;
                break;
            case 0: 
                cout << "Wyjscie" << endl;
                break;
            default: 
                cout << "Nieprawidlowy wybor" << endl;
                break;
        }
    } while(wyjscie != 0);
    return 0;
}
