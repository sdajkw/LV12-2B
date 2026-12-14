#include <iostream>
#include <string>
using namespace std;

struct Uredaj { 
    string oznaka; 
    int godina; 
    bool ispravan; 
};

struct Oprema { 
    string oznaka, naziv; 
    int ukupno, posudeno; 
};

struct Natjecatelj { 
    string oznaka; 
    int k1, k2; 
};

int main() {
    /*
    Uredaj a = {"R07", 2024, true};
    Uredaj b = a;
    b.godina = 2026;
    cout << a.godina << " " << b.godina;
    a.godina = 2025;
    a.ispravan = false;
    */

    // A
    Oprema o;
    cin >> o.oznaka >> o.naziv >> o.ukupno >> o.posudeno;
    int slobodno = o.ukupno - o.posudeno;
    cout << o.oznaka << " " << o.naziv << " " << slobodno << endl;
    if (slobodno == 0) cout << "NEMA" << endl;

    // B
    /*
    Natjecatelj n1, n2;
    cin >> n1.oznaka >> n1.k1 >> n1.k2 >> n2.oznaka >> n2.k1 >> n2.k2;
    int z1 = n1.k1 + n1.k2, z2 = n2.k1 + n2.k2;
    if (z1 > z2) cout << n1.oznaka << " " << z1;
    else if (z2 > z1) cout << n2.oznaka << " " << z2;
    else cout << "IZJEDNACENO " << z1;
    */
}