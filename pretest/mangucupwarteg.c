#include <stdio.h>
#include <string.h>

int main () {
    int NoTransaksi;
    char Penyewa[20];
    char TipeMobil[20] = "Sedan";
    float DiskonPersen = 3.0;        // Diskon 3%
    char StatusMember = 'v';
    float TarifPerHari = 350000.0;   // Diubah namanya agar jelas sebagai tarif
    float DurasiHari = 0;            // Diinisialisasi 0
    float BiayaAkhir;
    float HasilAkhir;

    printf("No Faktur: ");
    scanf("%d", &NoTransaksi);

    getchar(); // Membersihkan buffer setelah scanf integer

    printf("Penyewa: ");
    fgets(Penyewa, sizeof(Penyewa), stdin);
    Penyewa[strcspn(Penyewa, "\n")] = '\0';
    
    printf("Masukan Status Member Anda: ");
    scanf("%c", &StatusMember);

    printf("Masukan Durasi Hari: ");
    scanf("%f", &DurasiHari);
    
    // Contoh perhitungan: Biaya = Durasi * TarifPerHari
    BiayaAkhir = DurasiHari * TarifPerHari;
    
    // Perhitungan diskon 15% (atau sesuaikan dengan variabel DiskonPersen Anda)
    HasilAkhir = BiayaAkhir - (BiayaAkhir * DiskonPersen / 100);

    printf("\n");
    printf("Running Program:\n");
    printf("Nomor Faktur: %d\n", NoTransaksi);
    printf("Penyewa: %s\n", Penyewa);
    printf("Mobil: %s, Status member: %c, Hari: %.2f\n", TipeMobil, StatusMember, DurasiHari);
    printf("Biaya Akhir = %.2f dengan diskon %.1f%% = %.2f\n", BiayaAkhir, DiskonPersen, HasilAkhir);

    return 0;
}