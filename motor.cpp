#include <iostream>
#include <string>
using namespace std;

class Motor {
private:
    string merek;
    string warna;
    int kecepatan;
    bool menyala;

public:
    // Constructor
    Motor(string m, string w) {
        merek = m;
        warna = w;
        kecepatan = 0;
        menyala = false;
    }

    void starter() {
        menyala = true;
        cout << "Motor " << merek << " dinyalakan! Brummm..." << endl;
    }

    void gas(int tambahKecepatan) {
        if (menyala) {
            kecepatan += tambahKecepatan;
            cout << "Motor " << merek << " digas! Kecepatan: " << kecepatan << " km/jam" << endl;
        } else {
            cout << "Nyalakan motor terlebih dahulu!" << endl;
        }
    }

    void rem() {
        if (kecepatan > 0) {
            kecepatan = (kecepatan - 20 > 0) ? kecepatan - 20 : 0;
            cout << "Motor " << merek << " direm! Kecepatan: " << kecepatan << " km/jam" << endl;
        } else {
            cout << "Motor sudah berhenti" << endl;
        }
    }

    void info() {
        cout << "\n=== INFO MOTOR ===" << endl;
        cout << "Merek: " << merek << endl;
        cout << "Warna: " << warna << endl;
        cout << "Status: " << (menyala ? "Menyala" : "Mati") << endl;
        cout << "Kecepatan: " << kecepatan << " km/jam" << endl;
    }
};

// Main function
int main() {
    Motor motor1("Honda Beat", "Hitam");
    Motor motor2("Suzuki Satria", "Hijau");

    motor1.info();
    motor1.starter();
    motor1.gas(40);
    motor1.rem();

    cout << "\n==============================" << endl;

    motor2.info();
    motor2.starter();
    motor2.gas(60);

    return 0;
}
