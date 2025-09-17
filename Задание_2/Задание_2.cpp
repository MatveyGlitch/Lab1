// Задание_2.cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.

#include <iostream>
#include <iomanip>
#include <cmath>
#include <clocale>

using namespace std;

// Размеры исходного 2D массива
const int ROWS = 5;
const int COLS = 3;

// Функция инициализации 2D массива
void initialize2D(double** arr)
{
    for (int i = 0; i < ROWS; i++)
    {
        for (int j = 0; j < COLS; j++)
        {
            arr[i][j] = sin(i - j) + cos(i + j);
        }
    }
}

// Функция вывода 2D массива
void print2D(double** arr)
{
    for (int i = 0; i < ROWS; i++)
    {
        for (int j = 0; j < COLS; j++)
        {
            cout << setw(10) << arr[i][j];
        }
        cout << endl;
    }
}

// Функция преобразования 2D массива в 1D по столбцам
double* convert2Dto1D(double** arr)
{
    double* arr1D = new double[ROWS * COLS];
    int index = 0;
    for (int j = 0; j < COLS; j++)
    {
        for (int i = 0; i < ROWS; i++)
        {
            arr1D[index++] = arr[i][j];
        }
    }
    return arr1D;
}

// Функция вывода 1D массива
void print1D(double* arr, int size)
{
    for (int i = 0; i < size; i++)
    {
        cout << setw(10) << arr[i];
    }
    cout << endl;
}

int main()
{
    setlocale(LC_ALL, "Russian");

    // Динамическое выделение памяти под 2D массив
    double** arr2D = new double* [ROWS];
    for (int i = 0; i < ROWS; i++)
    {
        arr2D[i] = new double[COLS];
    }

    // Инициализация и вывод 2D массива
    initialize2D(arr2D);
    cout << "2D массив:" << endl;
    print2D(arr2D);

    // Преобразование в 1D массив и вывод
    double* arr1D = convert2Dto1D(arr2D);
    cout << "\nПреобразованный 1D массив:" << endl;
    print1D(arr1D, ROWS * COLS);

    // Освобождение памяти
    for (int i = 0; i < ROWS; i++)
    {
        delete[] arr2D[i];
    }
    delete[] arr2D;
    delete[] arr1D;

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
