#include <stdio.h>

int main() {
    int jami_sekund = 150;
    int minut = jami_sekund / 60;
    int qoldiq_sekund = jami_sekund % 60;

    printf("%d sekund = %d minut va %d sekund\n", jami_sekund, minut, qoldiq_sekund);

    return 0;
}