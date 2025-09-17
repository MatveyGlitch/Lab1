// Задание_3.cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.

#include <cstdio>
#include <cstring>
#include <clocale>
#define _CRT_SECURE_NO_WARNINGS

// Собственный аналог strcat
char* my_strcat(char* dest, const char* src)
{
    char* ptr = dest;

    while (*ptr != '\0')
    {
        ptr++;
    }

    while (*src != '\0')
    {
        *ptr = *src;
        ptr++;
        src++;
    }

    *ptr = '\0';
    return dest;
}

int main()
{
    setlocale(LC_ALL, "Russian");

    char str1[100];
    char str2[100];

    // Ввод строк
    printf("Введите первую строку: ");
    scanf_s("%99s", str1, (unsigned int)sizeof(str1));
    printf("Введите вторую строку: ");
    scanf_s("%99s", str2, (unsigned int)sizeof(str2));

    // Стандартная безопасная конкатенация
    char std_result[200];
    strcpy_s(std_result, sizeof(std_result), str1);
    strcat_s(std_result, sizeof(std_result), str2);
    printf("Стандартная strcat_s: %s\n", std_result);

    // Собственная функция
    char my_result[200];
    strcpy_s(my_result, sizeof(my_result), str1);
    my_strcat(my_result, str2);
    printf("Собственная my_strcat: %s\n", my_result);

    return 0;
}

// Запуск программы: CTRL+F5 или меню "Отладка" > "Запуск без отладки"
// Отладка программы: F5 или меню "Отладка" > "Запустить отладку"

// Советы по началу работы 
//   1. В окне обозревателя решений можно добавлять файлы и управлять ими.
//   2. В окне Team Explorer можно подключиться к системе управления версиями.
//   3. В окне "Выходные данные" можно просматривать выходные данные сборки и другие сообщения.
//   4. В окне "Список ошибок" можно просматривать ошибки.
//   5. Последовательно выберите пункты меню "Проект" > "Добавить новый элемент", чтобы создать файлы кода, или "Проект" > "Добавить существующий элемент", чтобы добавить в проект существующие файлы кода.
//   6. Чтобы снова открыть этот проект позже, выберите пункты меню "Файл" > "Открыть" > "Проект" и выберите SLN-файл.
