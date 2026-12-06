#include <stdio.h>
#include <orbis/libkernel.h>

int main(void) {
    setvbuf(stdout, NULL, _IONBF, 0);

    printf("KBM2DS4 iniciado\n");
    printf("Prueba inicial de OpenOrbis\n");

    for (;;) {
        sceKernelUsleep(1000000);
    }

    return 0;
}
