#include <iostream>
#include <Windows.h>
#include <filesystem>
#include <fstream>
#include <cmath>
#include <string>
//#define PI 3.14159
//#define SQUARE(x) ((x)*(x))
//#if !defined(_WIN32)
//#error "поддерживается только Windows"
//#endif
//#pragma once
//#pragma pack(push,1)
#define Spr(x,y) ((x)*(y))

using namespace std;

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

    // 1. Найти площадь прямоугольника через define
    cout << Spr(5, 2) << endl;
    // 2. Заполнить файл случайными 1000 числами
    ofstream random("random.txt");
    srand(time(NULL));
    for (int i = 0; i < 1000; i++)
    {
        random << rand() % 100 << " ";
    }
    random.close();
    // 1. Вывести в консоль все четные числа из файла
    ifstream chtenierand("random.txt");
    int num;
    cout << "Чётные числа: ";
    while (chtenierand >> num)
    {
        if (num % 2 == 0)
        {
            cout << num << " ";
        }
    }
    chtenierand.close();
    // 2. Записать в файл данные авторизации login password. Сделать авторизацию по данным из файла
    ofstream auth("auth.txt");
    auth << "user 12345";
    auth.close();
    string userlogin, userpass;
    cout << "\n\nВведите логин: ";
    cin >> userlogin;
    cout << "Введите пароль: ";
    cin >> userpass;
    ifstream checkauth("auth.txt");
    string filelogin, filepass;
    checkauth >> filelogin >> filepass;
    checkauth.close();
    if (userlogin == filelogin && userpass == filepass)
    {
        cout << "\nДоступ разрешён\n";
    }
    else
    {
        cout << "\nОШИБКА: неверный логин или пароль\n";
    }
    // 3. Сделать программу которая обходит всю папку и ищет в ней слово или символ указанный в консоли, при нахождении меняет на '*'
    char targetchar;
    cout << "\nВведите символ для замены на '*': ";
    cin >> targetchar;
    for (auto entry : filesystem::recursive_directory_iterator("."))
        if (entry.path().extension() == ".txt")
        {
            string path = entry.path().string();
            ifstream in(path);
            string text, line;
            while (getline(in, line))
                text += line + "\n";
            in.close();
            for (int i = 0; i < (int)text.length(); i++)
                if (text[i] == targetchar)
                    text[i] = '*';
            ofstream out(path);
            out << text;
            out.close();
        }
}
