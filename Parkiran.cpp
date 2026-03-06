#include <iostream>
using namespace std;

int main() {

    string platNomor;
    int lamaParkir;
    int totalBayar;
    int totalPendapatan = 0;

    int jumlahKendaraan;
    const int MAKS_KENDARAAN = 100;

    // ===== INPUT JUMLAH KENDARAAN =====
    do {
        cout << "Masukkan jumlah kendaraan yang akan parkir (max 100): ";
        cin >> jumlahKendaraan;
        if(jumlahKendaraan <= 0 || jumlahKendaraan > MAKS_KENDARAAN){
            cout << "Jumlah kendaraan tidak valid! Coba lagi.\n";
        }
    } while(jumlahKendaraan <= 0 || jumlahKendaraan > MAKS_KENDARAAN);

    cout << "\n===== SISTEM PARKIR =====\n";

    // ===== PERULANGAN SESUAI JUMLAH KENDARAAN =====
    for(int i = 1; i <= jumlahKendaraan; i++){

        cout << "\n--- Kendaraan ke-" << i << " ---\n";

        cout << "Masukkan plat nomor: ";
        cin >> platNomor;

        cout << "Masukkan lama parkir (jam): ";
        cin >> lamaParkir;

        if(lamaParkir <= 0){
            cout << "Lama parkir tidak valid! Menghitung sebagai 1 jam.\n";
            lamaParkir = 1;
        }

        // ===== PERHITUNGAN TARIF =====
        if(lamaParkir <= 2){
            totalBayar = 3000;
        }
        else{
            totalBayar = 3000 + (lamaParkir - 2) * 2000;
        }

        // ===== CEK DISKON =====
        bool diskon = false;
        if(lamaParkir > 5){
            totalBayar -= (totalBayar * 10 / 100);
            diskon = true;
        }

        totalPendapatan += totalBayar;

        // ===== OUTPUT STRUK =====
        cout << "\n===== STRUK PARKIR KENDARAAN " << i << " =====\n";
        cout << "Plat Nomor   : " << platNomor << endl;
        cout << "Lama Parkir  : " << lamaParkir << " jam" << endl;
        cout << "Total Bayar  : Rp " << totalBayar << endl;
        if(diskon){
            cout << "Status       : Mendapat diskon 10%\n";
        } else {
            cout << "Status       : Tidak mendapat diskon\n";
        }
    }

    // ===== SUMMARY =====
    cout << "\n===== RINGKASAN PARKIR HARI INI =====\n";
    cout << "Total kendaraan parkir : " << jumlahKendaraan << endl;
    cout << "Total pendapatan hari ini: Rp " << totalPendapatan << endl;

    cout << "\nTerima kasih telah menggunakan sistem parkir.\n";

    return 0;
}