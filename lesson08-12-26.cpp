#include <iostream>
#include <Windows.h>
#include <string>
using namespace std;
int main()
{
    /*string str = "gfdgdfgdfgfdgdfg";
    char ch = 'f';
    const char* c = "fsdfsdfsdfsdfs";
    char arr_simp[] = "fsdfsdf";*/

    /*string s = " world!";
    string str1 = "Hello" + s;
    cout << str1;*/
    /*string s;
    string str1 = "test";

    str1 += 'a';*/
    /*cout << str1.length() << str1.empty();*/
    /*cout << str1.at(1);*/
    /*cout << str1[1];*/
    /*cout << str1.find("st");
    cout << str1.replace(0, 3, "lo");
    str1.erase();
    cin >> s;
    getline(cin, s);*/

  /*string str1 = "Hello world";
    for (int i = 0; i < str1.length() - 1; i++)
    {
        if (str1[i] > 'a')
        {
            cout << "da";
        }
    }*/
    /*string str = "Hello world";
    * char c='a';
    for (int i = 0; i < str1.length() - 1; i++)
    {
        if (str1[i] > 'a' && str1[i] < 'z');
    }
    cout << (int)c;*/
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);
    // 1. Вывести находится ли в строке только кириллица
    string str1;
    int yes = 1;
    cout << "1. Находится ли в строке только кириллица?\n\nВведите символы в строку:\n";
    cin >> str1;
    for (int i = 0; i < str1.length(); i++)
    {
        if (str1[i] < 'а' || str1[i] > 'я')
        {
            yes = 0;
            break;
        }
    }
    if (yes == 1)
        cout << "\nДа\n";
    else
        cout << "\nНет\n";
    // 2. Шифр Цезаря с вводом строки и сдвига
    string str2;
    int shift;
    cout << "\n2. Шифр Цезаря с вводом строки и сдвига\n\nВведите символы в строку:\n";
    cin >> str2;
    cout << "Введите сдвиг: ";
    cin >> shift;
    for (int i = 0; i < str2.length(); i++)
    {
        if (str2[i] + shift > 'я')
            str2[i] = str2[i] + shift - 64;
        else
            str2[i] = str2[i] + shift;
    }
    cout << "\nВывод: " << str2 << "\n";

    // 3. Ввести пароль 3 символа. Выводить все символы пока не будет пароль.
    string str3;
    cout << "\n3. Ввести пароль 3 символа. Выводить все символы пока не будет пароль.\n\nВведите пароль в 3 символа: ";
    cin >> str3;
    if (str3.length() != 3)
    {
        cout << "\nОШИБКА: Пароль должен быть из трёх символов!\n";
        return 0;
    }
    for (char c1 = 'a'; c1 <= 'z'; c1++)
    {
        for (char c2 = 'a'; c2 <= 'z'; c2++)
        {
            for (char c3 = 'a'; c3 <= 'z'; c3++)
            {
                string attempt;
                attempt += c1;
                attempt += c2;
                attempt += c3;
                cout << attempt << "\n";
                if (attempt == str3)
                {
                    cout << "\nКомпьютер вычислил пароль\n";
                    return 0;
                }

            }
        }
    }
}
