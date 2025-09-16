#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <string.h>
#include <ctype.h>
#include <locale.h>

int main(void) {
    setlocale(LC_ALL, "Rus");
    srand(time(NULL));
    int counter = 0;
    char input[20];
    int dec;
    char hex[20];

    for(int i = 0; i < 10; i++) {
        dec = rand() % 256;
        printf("Ваша задача правильно переводить числа из десятичной системы счисления в шеснадцатиричную. Все буквенные символы пишите на латинице, иначе ответ не зачтется!\n");
        printf("%d. %d\n", i+1, dec);
        printf("Введите это число в 16-ричной системе: ");
        scanf("%19s", input);


        sprintf(hex, "%X", dec);

        for(size_t i = 0; i < strlen(input); i++)
            {
                input[i] = toupper(input[i]);
            }
        
        if (strcmp(input, hex) == 0) {
            printf("Верно!\n\n");
            counter++;
        } else {
            printf("Неверно. Правильный ответ: %s\n\n", hex);
        }
    }

    printf("Ваш результат: %d/10\n", counter, "\n");
    if(counter == 10) {
        printf("Оценка: 5\n");
    } else if(counter >= 8) {
        printf("Оценка: 4\n");
    } else if(counter >= 6) {
        printf("Оценка: 3\n");
    } else {
        printf("Оценка: 2\n");
    }

}