#include <iostream>
using namespace std;

bool is_prime(int n) {
    if (n <= 1) return false;
    for (long long i = 2; i * i <= n; i++) {
        if (n % i == 0) return false;
    }
    return true;
}

int main() {
    cout << "Masukkan Sembarang Bilangan: ";
    int n;
    if (!(cin >> n)) {
        cerr << "Masukan harus berupa bilangan bulat\n";
        return 1;
    }

    if (is_prime(n)) cout << "Bilangan Prima\n";
    else cout << "Bukan Bilangan Prima\n";
}
