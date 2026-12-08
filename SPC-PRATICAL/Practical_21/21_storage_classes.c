// Lab 21: Illustrating auto, static, register, and extern storage classes
#include <stdio.h>

int sharedCounter = 100;

void demoCounters() {
    auto int localCount = 0;
    static int persistentCount = 0;
    localCount++;
    persistentCount++;
    printf("auto: %d | static: %d\n", localCount, persistentCount);
}

void accessExtern() {
    extern int sharedCounter;
    printf("Extern variable value = %d\n", sharedCounter);
}

int main() {
    register int idx;

    demoCounters();
    demoCounters();
    demoCounters();

    accessExtern();

    printf("Loop with register variable: ");
    for (idx = 1; idx <= 5; idx++) {
        printf("%d ", idx);
    }
    printf("\n");
    return 0;
}
