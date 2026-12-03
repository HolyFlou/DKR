#include <stdio.h>
#include <windows.h>

int main(void) {
    SetConsoleOutputCP(CP_UTF8);
    FILE* file = fopen("./input.txt", "r");

    if (file == NULL) {
        printf("Помилка відкриття файлу");
        return 1;
    }

    return 0;
}