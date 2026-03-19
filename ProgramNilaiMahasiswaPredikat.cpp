#include <stdio.h>

int main() {
    float tugas, uts, uas, akhir;

    printf("Nilai Tugas: ");
    scanf("%f", &tugas);
    printf("Nilai UTS: ");
    scanf("%f", &uts);
    printf("Nilai UAS: ");
    scanf("%f", &uas);

    akhir = (0.3 * tugas) + (0.3 * uts) + (0.4 * uas);

    printf("Nilai Akhir: %.2f\n", akhir);

    if(akhir >= 85)
        printf("Predikat: A\n");
    else if(akhir >= 70)
        printf("Predikat: B\n");
    else if(akhir >= 55)
        printf("Predikat: C\n");
    else
        printf("Predikat: D\n");

    return 0;
}