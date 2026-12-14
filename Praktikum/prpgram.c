#include <stdio.h>

#define MAX 100

// Fungsi Bubble Sort (mode: 1 = ascending/terkecil ke terbesar, 2 = descending/terbesar ke terkecil)
void bubbleSort(int arr[], int n, int mode) {
    for (int i = 0; i < n - 1; i++) {
        int swapped = 0;
        for (int j = 0; j < n - 1 - i; j++) {
            int perluTukar = 0;
            if (mode == 1 && arr[j] > arr[j + 1]) {
                perluTukar = 1;
            } else if (mode == 2 && arr[j] < arr[j + 1]) {
                perluTukar = 1;
            }

            if (perluTukar) {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
                swapped = 1;
            }
        }
        if (!swapped) break; // Berhenti lebih awal jika sudah terurut
    }
}

// Fungsi Linear Search: menampilkan posisi ke berapa (indeks + 1) umur target ditemukan
void linearSearch(const int arr[], int n, int target) {
    int ditemukan = 0;
    printf("\nHasil pencarian umur %d:\n", target);
    for (int i = 0; i < n; i++) {
        if (arr[i] == target) {
            printf("- Ditemukan pada urutan ke-%d (indeks ke-%d)\n", i + 1, i);
            ditemukan++;
        }
    }

    if (ditemukan == 0) {
        printf("Umur %d tidak ditemukan dalam data.\n", target);
    } else {
        printf("Total kemunculan: %d data.\n", ditemukan);
    }
}

void tampilkanData(const int arr[], int n) {
    for (int i = 0; i < n; i++) {
        printf("Urutan ke-%d: %d tahun\n", i + 1, arr[i]);
    }
}

int main() {
    int umur[MAX];
    int n, mode, cariUmur;

    printf("Masukkan jumlah data umur (maks %d): ", MAX);
    scanf("%d", &n);

    if (n <= 0 || n > MAX) {
        printf("Jumlah data tidak valid.\n");
        return 1;
    }

    // Input data umur
    for (int i = 0; i < n; i++) {
        printf("Masukkan umur ke-%d: ", i + 1);
        scanf("%d", &umur[i]);
    }

    // Pilih arah pengurutan Bubble Sort
    printf("\nPilih urutan Bubble Sort:\n");
    printf("1. Ascending (Termuda ke Tertua)\n");
    printf("2. Descending (Tertua ke Termuda)\n");
    printf("Pilihan (1/2): ");
    scanf("%d", &mode);

    if (mode != 1 && mode != 2) {
        mode = 1;
    }

    bubbleSort(umur, n, mode);

    printf("\n--- Data Umur Setelah Diurutkan ---\n");
    tampilkanData(umur, n);

   // Pencarian umur dengan Linear Search
    char lanjut;
    do {
        printf("\nMasukkan umur yang ingin dicari: ");
        scanf("%d", &cariUmur);
        linearSearch(umur, n, cariUmur);

        printf("Cari umur lain? (y/n): ");
        scanf(" %c", &lanjut);
    } while (lanjut == 'y' || lanjut == 'Y');

    if (lanjut == 'n' || lanjut == 'N') {
        printf("\nProgram telah selesai.\n");
    }

    return 0;
}