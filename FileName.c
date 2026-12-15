#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <locale.h>


    void task1(void)
    {
        setlocale(LC_ALL, ".UTF-8");
        char fname[20] = "number.txt"; // имя файла
        FILE* out;                     // указатель на файл

        puts("\n=== ЗАДАНИЕ 1 ===");
        puts("Создание/добавление файла number.txt");

        if ((out = fopen(fname, "at")) == NULL)
        {
            printf("Ошибка открытия файла для записи\n");
            return;
        }

        fprintf(out, "%.2f\n", 12.56);

        fclose(out); // закрываем файл
        puts("Число 12.56 записано в number.txt");
    }

    void task2(void)
    {
        char fname[20] = "temp.txt"; // имя файла
        FILE* out;                   // указатель на файл

        int choice;          
        double a, b, h;      
        double x, f;         

        puts("\n=== ЗАДАНИЕ 2 ===");
        puts("Программа табулирования функции: f(x) = x^2");
        puts("Выберите действие:");
        puts("1 - запись в новый файл (старое содержимое сотрется)");
        puts("2 - дозапись в существующий файл");
        printf("Ваш выбор: ");
        scanf("%d", &choice);

        printf("Введите начало интервала a: ");
        scanf("%lf", &a);
        printf("Введите конец интервала b: ");
        scanf("%lf", &b);
        printf("Введите шаг табуляции h: ");
        scanf("%lf", &h);

        // Проверка шага
        if (h == 0) {
            printf("Ошибка: шаг не может быть равен нулю!\n");
            return;
        }

        if (choice == 1) {
            out = fopen(fname, "wt"); // новый файл / очистить старый
        }
        else if (choice == 2) {
            out = fopen(fname, "at"); // дозапись в конец
        }
        else {
            printf("Ошибка: неверный выбор действия!\n");
            return;
        }

        if (out == NULL) {
            printf("Ошибка открытия файла!\n");
            return;
        }

        fprintf(out, "|    x    |   f(x)   |\n");
        fprintf(out, "------------------------\n");

        x = a;
        while (x <= b) {
            f = x * x; 
            fprintf(out, "| %7.2f | %8.2f |\n", x, f);
            x = x + h;
        }

        fclose(out); 
        puts("Готово! Результаты записаны в temp.txt");
    }

    int main(void)
    {
        task1(); 
        task2(); 
        return 0;
    }