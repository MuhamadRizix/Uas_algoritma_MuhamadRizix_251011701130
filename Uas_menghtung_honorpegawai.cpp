#include <iostream>
#include <iomanip>
#include <string>

using namespace std;

// ================= STRUCT =================
struct Pegawai {
    string nama;
    int jamKerja;
    int honorPokok;
    int honorLembur;
    int totalGaji;
};

// ================= CLASS =================
class Gaji {
public:
    int hitungLembur(int jam) {
        if (jam > 8) {
            return (jam - 8) * 1500;
        } else {
            return 0;
        }
    }

    int hitungTotal(int honor, int lembur) {
        return honor + lembur;
    }
};

int main() {
    Pegawai *pgw = nullptr;
    Gaji gaji;

    int menu, jumlah = 0;
    char ulang;

    do {
        cout << "\n========== MENU UTAMA ==========\n";
        cout << "1. Input Data Pegawai\n";
        cout << "2. Tampilkan Laporan Gaji\n";
        cout << "3. Keluar\n";
        cout << "Pilih menu [1-3]: ";
        cin >> menu;

        while (menu < 1 || menu > 3) {
            cout << "Menu tidak valid, pilih ulang: ";
            cin >> menu;
        }

        // ===== INPUT DATA =====
        if (menu == 1) {
            cout << "\nMasukkan jumlah pegawai: ";
            cin >> jumlah;

            pgw = new Pegawai[jumlah];

            for (int i = 0; i < jumlah; i++) {
                cout << "\nPegawai ke-" << i + 1 << endl;
                cout << "Nama Pegawai : ";
                cin >> pgw[i].nama;

                do {
                    cout << "Jam Kerja    : ";
                    cin >> pgw[i].jamKerja;
                } while (pgw[i].jamKerja < 0);

                pgw[i].honorPokok = 25000;
                pgw[i].honorLembur = gaji.hitungLembur(pgw[i].jamKerja);
                pgw[i].totalGaji = gaji.hitungTotal(
                    pgw[i].honorPokok,
                    pgw[i].honorLembur
                );
            }

            cout << "\nData berhasil disimpan!\n";
        }

        // ===== OUTPUT LAPORAN =====
        else if (menu == 2) {
            if (jumlah == 0) {
                cout << "\nData belum tersedia!\n";
            } else {
                int totalSemua = 0;

                cout << "\nPT. Meriang Gembira\n";
                cout << "Tanggal : 12 Januari 2026\n";
                cout << "=================================================================================\n";
                cout << left
                     << setw(4)  << "No"
                     << setw(12) << "Nama"
                     << setw(15) << "Honor Pokok"
                     << setw(12) << "Jam Kerja"
                     << setw(15) << "Honor Lembur"
                     << setw(12) << "Total Gaji" << endl;
                cout << "=================================================================================\n";

                for (int i = 0; i < jumlah; i++) {
                    cout << left
                         << setw(4)  << i + 1
                         << setw(12) << pgw[i].nama
                         << setw(15) << pgw[i].honorPokok
                         << setw(12) << pgw[i].jamKerja
                         << setw(15) << pgw[i].honorLembur
                         << setw(12) << pgw[i].totalGaji << endl;

                    totalSemua += pgw[i].totalGaji;
                }

                cout << "=================================================================================\n";
                cout << "Total Honor Pegawai Sebesar : Rp " << totalSemua << endl;
            }
        }

        cout << "\nKembali ke menu? (y/n): ";
        cin >> ulang;

    } while (ulang == 'y' || ulang == 'Y');

    delete[] pgw;
    cout << "\nProgram selesai.\n";
    return 0;
}