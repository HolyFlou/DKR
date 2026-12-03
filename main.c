#include <stdio.h>
#include <windows.h>

int main(void) {
    SetConsoleOutputCP(CP_UTF8);
    FILE* file = fopen("./input.txt", "r");

    if (file == NULL) {
        printf("Помилка відкриття файлу");
        return 1;
    }

    int ch;
    long long current_num = 0;
    long long max_num = 0;
    int in_number = 0;
    int found_any = 0;

    ch = fgetc(file);

    while (ch != EOF) {
        if (ch >= '0' && ch <= '9') {
            current_num = current_num * 10 + (ch - '0');
            in_number = 1;
        } else {
            if (in_number) {
                if (!found_any || current_num > max_num) {
                    max_num = current_num;
                    found_any = 1;
                }
                current_num = 0;
                in_number = 0;
            }
        }

        ch = fgetc(file);
    }

    // Якщо файл закінчується цифрою без пробілу чи переносу рядка
    if (in_number) {
        if (!found_any || current_num > max_num) {
            max_num = current_num;
            found_any = 1;
        }
    }

    fclose(file);

    if (found_any) {
        printf("Найбільше ціле число: %lld\n", max_num);
    } else {
        printf("У файлі не знайдено жодного числа.\n");
    }

    return 0;
}