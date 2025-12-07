#include <iostream>
#include <string>
using namespace std;

class Dasar {
    public:
        string nama;

        // method
        string nama_saya(string n);
};
string Dasar::nama_saya (string n) {
    nama = n;
    return nama;
}

int main () {
    Dasar n;
    string nm = n.nama_saya("Ibnu Yasir");

    cout << "Halo, nama saya " << nm << endl;
}