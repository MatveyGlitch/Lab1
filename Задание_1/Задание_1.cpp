// Задание_1.cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.

#include <cstdio>
#include <cstdlib>
#include <ctime>
#include <algorithm>
#include <clocale>

const int N = 20;

int processArray(int arr[], int sortedArr[])
{
    // Заполнение массива случайными числами [1..5]
    for (int i = 0; i < N; i++)
    {
        arr[i] = 1 + rand() % 5;
    }

    // Подсчёт частот значений от 1 до 5
    int freq[6] = { 0 };
    for (int i = 0; i < N; i++)
    {
        freq[arr[i]]++;
    }

    // Поиск наименее часто встречающегося значения
    int leastFreqElement = 1;
    int minCount = freq[1];
    for (int i = 2; i <= 5; i++)
    {
        if (freq[i] < minCount || (freq[i] == minCount && i < leastFreqElement))
        {
            minCount = freq[i];
            leastFreqElement = i;
        }
    }

    // Копирование массива для сортировки
    for (int i = 0; i < N; i++)
    {
        sortedArr[i] = arr[i];
    }

    // Сортировка
    std::sort(sortedArr, sortedArr + N);

    return leastFreqElement;
}

int main()
{
    srand(time(0));
    setlocale(LC_ALL, "Russian");

    int arr[N] = { 0 };
    int sortedArr[N] = { 0 };

    int leastFreq = processArray(arr, sortedArr);

    // Вывод исходного массива
    printf("Исходный массив: [");
    for (int i = 0; i < N; i++)
    {
        printf("%d", arr[i]);
        if (i < N - 1) printf(" ");
    }
    printf("]\n");

    // Вывод отсортированного массива
    printf("Отсортированный массив: [");
    for (int i = 0; i < N; i++)
    {
        printf("%d", sortedArr[i]);
        if (i < N - 1) printf(" ");
    }
    printf("]\n");

    // Вывод наименее частого элемента
    printf("Наименее часто встречающееся число = %d\n", leastFreq);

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
