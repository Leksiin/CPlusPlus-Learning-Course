#include <iostream>
#include <Windows.h>
#include <filesystem>
#include <fstream>
#include <cmath>
#include <string>
#include <vector>
#include <algorithm>
//#define PI 3.14159
//#define SQUARE(x) ((x)*(x))
//#if !defined(_WIN32)
//#error "поддерживается только Windows"
//#endif
//#pragma once
//#pragma pack(push,1)
//#define Spr(x,y) ((x)*(y))

using namespace std;

// Экзамен - 1.
struct Student
{
    string name;
    int age;
    double avarage;
};

struct Cars
{
    string mark;
    int price;
    int maxspeed;
    double fuelconsume; // (л/100км)
    double fld;
};

int main() 
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);
    /*cout << PI;
    SQUARE(4);*/
    //bool exist = filesystem::exists("c.txt");
    //if (!exist)
    //{
    //    filesystem::copy_file("a.txt", "c.txt");
    //}
    //else cout << "Файл уже есть";
    //filesystem::create_directory("papka");
    //ofstream create("papka/d.txt", ios::app);
    //ifstream chtenie("papka/d.txt");
    //ifstream in("a.txt");
    //string s = "Hello world";
    //ofstream out("a.txt", ios::app);
    //for (int i = 0; i < 1000; i++)
    //{
    //    create << i << " ";
    //}
    //int x, sum = 10;
    //while (chtenie >> x)
    //{
    //    sum += x;
    //}
    //ofstream file("papka/sum.txt");
    //file << sum;
    //out << s;
    //cout << in.rdbuf();

    //// 1. Найти площадь прямоугольника через define
    //cout << Spr(5, 2) << endl;
    //// 2. Заполнить файл случайными 1000 числами
    //ofstream random("random.txt");
    //srand(time(NULL));
    //for (int i = 0; i < 1000; i++)
    //{
    //    random << rand() % 100 << " ";
    //}
    //random.close();
    //// 1. Вывести в консоль все четные числа из файла
    //ifstream chtenierand("random.txt");
    //int num;
    //cout << "Чётные числа: ";
    //while (chtenierand >> num)
    //{
    //    if (num % 2 == 0)
    //    {
    //        cout << num << " ";
    //    }
    //}
    //chtenierand.close();
    //// 2. Записать в файл данные авторизации login password. Сделать авторизацию по данным из файла
    //ofstream auth("auth.txt");
    //auth << "user 12345";
    //auth.close();
    //string userlogin, userpass;
    //cout << "\n\nВведите логин: ";
    //cin >> userlogin;
    //cout << "Введите пароль: ";
    //cin >> userpass;
    //ifstream checkauth("auth.txt");
    //string filelogin, filepass;
    //checkauth >> filelogin >> filepass;
    //checkauth.close();
    //if (userlogin == filelogin && userpass == filepass)
    //{
    //    cout << "\nДоступ разрешён\n";
    //}
    //else
    //{
    //    cout << "\nОШИБКА: неверный логин или пароль\n";
    //}
    //// 3. Сделать программу которая обходит всю папку и ищет в ней слово или символ указанный в консоли, при нахождении меняет на '*'
    //char targetchar;
    //cout << "\nВведите символ для замены на '*': ";
    //cin >> targetchar;
    //for (auto entry : filesystem::recursive_directory_iterator("."))
    //    if (entry.path().extension() == ".txt")
    //    {
    //        string path = entry.path().string();
    //        ifstream in(path);
    //        string text, line;
    //        while (getline(in, line))
    //            text += line + "\n";
    //        in.close();
    //        for (int i = 0; i < (int)text.length(); i++)
    //            if (text[i] == targetchar)
    //                text[i] = '*';
    //        ofstream out(path);
    //        out << text;
    //        out.close();
    //    }

    // Подготовка к экзамену

    // 1. Создать структуру Student. Записывать в файл student.txt инфо о 3 студентах. Читает данные из файла и выводит их в формате. Выводит имя студента с максимальным средним баллом
    cout << "1. Создать структуру Student.Записывать в файл student.txt инфо о 3 студентах.Читает данные из файла и выводит их в формате.Выводит имя студента с максимальным средним баллом\n\n";
    Student s[3] = { {"Андрей", 17, 5.0}, {"Александр", 17, 2.5}, {"Ярослав", 18, 1.0} };
    ofstream out("student.txt");
    for (int i = 0; i < 3; i++)
    {
        out << s[i].name << ' ' << s[i].age << ' ' << s[i].avarage << ' ' << "\n";
    }
    out.close();
    ifstream in("student.txt");
    Student best;
    best.avarage = 0;
    while (in >> s[0].name >> s[0].age >> s[0].avarage)
    {
        cout << "Имя: " << s[0].name << " | Возраст: " << s[0].age << " | Средний балл: " << s[0].avarage << endl;
        if (best.avarage < s[0].avarage)
        {
            best.avarage = s[0].avarage;
            best.name = s[0].name;
        }
    }
    cout << best.name << " студент с большим баллом: " << best.avarage << "\n\n";

    // Создать структуру Cars. Записывать в файл cars.txt инфо о 3 машинах. Читает данные из файла и выводит их в формате. Выводит машину, которая проедет больше км на 5 л бензина
    cout << "1.2 Создать структуру Cars. Записывать в файл cars.txt инфо о 3 машинах. Читает данные из файла и выводит их в формате. Выводит машину, которая проедет больше км на 5 л бензина\n\n";
    Cars c[3] = { {"Bentley", 1375000, 330, 15.0, 0.0}, {"Mercedes", 2400000, 325, 8.5, 0.0}, {"Volkswagen", 2369000, 205, 7.0, 0.0} };
    ofstream carsout("cars.txt");
    for (int i = 0; i < 3; i++)
    {
        carsout << c[i].mark << ' ' << c[i].price << ' ' << c[i].maxspeed << ' ' << c[i].fuelconsume << ' ' << "\n";
    }
    carsout.close();
    ifstream carsin("cars.txt");
    Cars economiccar;
    economiccar.fld = 0;
    while (carsin >> c[0].mark >> c[0].price >> c[0].maxspeed >> c[0].fuelconsume)
    {
        c[0].fld = 500 / c[0].fuelconsume;
        cout << "Марка: " << c[0].mark << " | Цена: " << c[0].price << " | Максимальная скорость " << c[0].maxspeed << " | Расход топлива: " << c[0].fuelconsume << " | Проедет км на 5 л бензина: " << c[0].fld << endl;
        if (economiccar.fld < c[0].fld)
        {
            economiccar.fld = c[0].fld;
            economiccar.mark = c[0].mark;
        }
    }
    cout << economiccar.mark << " машина, которая проедет больше км на 5 л бензина: " << economiccar.fld << "\n\n";

    // 2. Написать функцию которая возвращает вторую по величине элемент массива, если такого нет то -1. В main заполнение массива в консоли с проверкой на только положительные числа
    int size;
    cout << "2. Написать функцию которая возвращает вторую по величине элемент массива, если такого нет то -1. В main заполнение массива в консоли с проверкой на только положительные числа\n\nВведите размер массива: ";
    cin >> size;
    int arr[100];
    for (int i = 0; i < size; i++)
    {
        cout << "Введите " << i + 1 << " элемент: ";
        cin >> arr[i];
        while (arr[i] < 0)
        {
            cout << "\nОШИБКА: число должно быть положительным\n\nВведите " << i + 1 << " элемент: ";
            cin >> arr[i];
        }
    }
    int max = 0;
    int secondmax = 0;
    for (int i = 0; i < size; i++)
    {
        if (arr[i] > max)
        {
            secondmax = max;
            max = arr[i];
        }
        else if (arr[i] > secondmax && arr[i] < max)
        {
            secondmax = arr[i];
        }
    }
    if (secondmax == 0)
    {
        cout << "\nВторого по величине элемента нет: -1\n\n";
    }
    else
    {
        cout << "\nВторой по величине элемент: " << secondmax << "\n\n";
    }

    // 3. Написать функции для создания двумерной матрицы, заполнение случайными числами, вывод, удаление


    // 4. Написать программу которая выводит все числа до указанного N в консоли, которые делятся на 3 или 5 без остатка, но не на 15, подсчитывает и выводит их кол-во
    int N;
    int count = 0;
    cout << "4. Написать программу которая выводит все числа до указанного N в консоли, которые делятся на 3 и 5 без остатка, но не на 15, подсчитывает и выводит их кол-во\n\nВведите N: ";
    cin >> N;
    cout << "Вывод: ";
    for (int i = 1; i <= N; i++)
    {
        if ((i % 3 == 0 || i % 5 == 0) && (i % 15 != 0))
        {
            cout << i << " ";
            count++;
        }
    }
    cout << "\nКол-во таких чисел: " << count << "\n\n";
}
