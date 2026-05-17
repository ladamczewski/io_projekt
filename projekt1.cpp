#include <iostream>

using namespace std;

bool czyPierwsza(int n) {
    if (n <= 1) return false;
    if (n == 2) return true;
    if (n % 2 == 0) return false;
    for (int i = 3; i * i <= n; i += 2) {
        if (n % i == 0) return false;
    }
    return true;
}

int main() {
    int a, b;
    cout << "Podaj liczbe calkowita ";
    cin >> a >> b;
    int wyjscie;
    do {
        cout << endl;
        cout << endl;
        cout << "MENU" << endl;
        cout << "Podaj numer czynnosci, ktora chcesz wykonac" << endl;
        cout << "1. Sprawdz czy to liczba pierwsza" << endl;
        cout << "0. Wyjscie" << endl;
        cin >> wyjscie;
        switch(wyjscie) {
            case 1:
                if (czyPierwsza(a)) {
                    cout << a << " jest liczba pierwsza" << endl;
                } else {
                    cout << a << " nie jest liczba pierwsza" << endl;
                }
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
