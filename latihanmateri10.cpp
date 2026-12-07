#include <iostream>
#include <string>
using namespace std;

int main() {
    string nama;
    float tugas, uts, uas;
    float nilaiTugas, nilaiUTS, nilaiUAS, nilaiAkhir;
    char grade;

    // Input data mahasiswa
    cout << "====================================" << endl;
    cout << "     PROGRAM MENGHITUNG NILAI AKHIR" << endl;
    cout << "====================================" << endl;

    cout << "Masukkan Nama Mahasiswa : ";
    getline(cin, nama);

    cout << "Masukkan Nilai Tugas    : ";
    cin >> tugas;

    cout << "Masukkan Nilai UTS      : ";
    cin >> uts;

    cout << "Masukkan Nilai UAS      : ";
    cin >> uas;

    // Menghitung nilai murni
    nilaiTugas = tugas * 30 / 100;
    nilaiUTS = uts * 30 / 100;
    nilaiUAS = uas * 40 / 100;

    // Menghitung nilai akhir
    nilaiAkhir = nilaiTugas + nilaiUTS + nilaiUAS;

    // Menentukan grade
    if (nilaiAkhir >= 80) {
        grade = 'A';
    }
    else if (nilaiAkhir >= 70) {
        grade = 'B';
    }
    else if (nilaiAkhir >= 59) {
        grade = 'C';
    }
    else if (nilaiAkhir >= 50) {
        grade = 'D';
    }
    else {
        grade = 'E';
    }

    // Menampilkan hasil
    cout << "\n====================================" << endl;
    cout << "          HASIL NILAI MAHASISWA" << endl;
    cout << "====================================" << endl;

    cout << "Nama Mahasiswa : " << nama << endl;
    cout << "Nilai Tugas    : " << tugas << endl;
    cout << "Nilai UTS      : " << uts << endl;
    cout << "Nilai UAS      : " << uas << endl;

    cout << "------------------------------------" << endl;
    cout << "Nilai Murni Tugas : " << nilaiTugas << endl;
    cout << "Nilai Murni UTS   : " << nilaiUTS << endl;
    cout << "Nilai Murni UAS   : " << nilaiUAS << endl;

    cout << "------------------------------------" << endl;
    cout << "Nilai Akhir : " << nilaiAkhir << endl;
    cout << "Grade       : " << grade << endl;
    cout << "====================================" << endl;

    return 0;
}
