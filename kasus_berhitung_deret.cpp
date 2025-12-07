#include <iostream>
using namespace std;

int main() {
    int nilai, total;
    cout << "Masukkan jumlah suku: ";
    cin >> nilai;

    for (int i = 1; i <= nilai; i++) {
        total = total + i;
    }
    cout << "Jumlah det 1 - " << nilai << " adalah: " << total << endl;
}
