#include <iostream>
#include <string>
using namespace std;

class Mobil {
private:
    string kode_kepemilikan;

public:
    string nm;
    int cc;

    string nama_mobil(string nm_mobil);
    void kepemilikan(string s); 
    string kepemilikan(); 
    int jum_cc(int c);
};
/**================ Constructor ================== */
void Mobil::kepemilikan(string s) {
    kode_kepemilikan = s;
}
string Mobil::kepemilikan() {
    return kode_kepemilikan;
}
/**================================================ */

string Mobil::nama_mobil (string nm_mobil) {
    return nm = nm_mobil;
}
int Mobil::jum_cc (int c) {
    return cc = c;
}

int main () {
    Mobil k;

    k.kepemilikan("AE9127S");
    string nama_mobil = k.nama_mobil("Porsche 911 GT3 RS");
    int kubik = k.jum_cc(3996);

    cout << "Mobil saya " << nama_mobil << " dengan kode kepemilikan " << k.kepemilikan() << " dengan kecepatan " << kubik << " cc" << endl;
}
