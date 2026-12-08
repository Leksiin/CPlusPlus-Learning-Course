#include <iostream>
#include <Windows.h>
#include <string>
#include <vector>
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
    //// 1. Вывести находится ли в строке только кириллица
    //string str1;
    //int yes = 1;
    //cout << "1. Находится ли в строке только кириллица?\n\nВведите символы в строку:\n";
    //cin >> str1;
    //for (int i = 0; i < str1.length(); i++)
    //{
    //    if (str1[i] < 'а' || str1[i] > 'я')
    //    {
    //        yes = 0;
    //        break;
    //    }
    //}
    //if (yes == 1)
    //    cout << "\nДа\n";
    //else
    //    cout << "\nНет\n";
    //// 2. Шифр Цезаря с вводом строки и сдвига
    //string str2;
    //int shift;
    //cout << "\n2. Шифр Цезаря с вводом строки и сдвига\n\nВведите символы в строку:\n";
    //cin >> str2;
    //cout << "Введите сдвиг: ";
    //cin >> shift;
    //for (int i = 0; i < str2.length(); i++)
    //{
    //    if (str2[i] + shift > 'я')
    //        str2[i] = str2[i] + shift - 64;
    //    else
    //        str2[i] = str2[i] + shift;
    //}
    //cout << "\nВывод: " << str2 << "\n";

    //// 3. Ввести пароль 3 символа. Выводить все символы пока не будет пароль.
    //string str3;
    //cout << "\n3. Ввести пароль 3 символа. Выводить все символы пока не будет пароль.\n\nВведите пароль в 3 символа: ";
    //cin >> str3;
    //if (str3.length() != 3)
    //{
    //    cout << "\nОШИБКА: Пароль должен быть из трёх символов!\n";
    //    return 0;
    //}
    //for (char c1 = 'a'; c1 <= 'z'; c1++)
    //{
    //    for (char c2 = 'a'; c2 <= 'z'; c2++)
    //    {
    //        for (char c3 = 'a'; c3 <= 'z'; c3++)
    //        {
    //            string attempt;
    //            attempt += c1;
    //            attempt += c2;
    //            attempt += c3;
    //            cout << attempt << "\n";
    //            if (attempt == str3)
    //            {
    //                cout << "\nКомпьютер вычислил пароль\n";
    //                return 0;
    //            }

    //        }
    //    }
    //}

    //int n,i,j;
    //cin >> n;
    //vector<int> v(n);
    //vector<int> v1(n);
    //vector<vector<int>> m(i, vector<int>(j, 0));
    //m[0][0];
    //v.push_back(10); //Добавляет в конец 10
    //v.pop_back(); //Убирает последний элемент
    //v.size(); //Возвращает размер массива
    //v.resize(n + 1); //Добавляет ячейки
    //v[1000]; //Без проверки границ
    //v.at(1000); //С проверкой
    ///*v.insert(v.begin()+1, 10);*/
    //v.erase(v.begin()); //Удаляет ячейку по индексу
    //v.swap(v1); //Обменивает содержимое массивов

    //Массив вводится пользователем с n ячеек
    //1. Удалить все 5 из массива.
    //2. Сохранить в массиве только уникальные ячейки (т.е. без повторений).
    //3. Вывести пересечение двух массивов.

    int n;
    vector<int> v;
    cout << "Введите количество чисел в массиве: ";
    cin >> n;
    for (int i = 0; i < n; i++)
    {
        int x;
        cout << "Введите число массива: ";
        cin >> x;
        v.push_back(x);
    }

    vector<int> bez5;
    for (int i = 0; i < v.size(); i++)
    {
        if (v[i] != 5)
            bez5.push_back(v[i]);
    }
    cout << "Без 5: ";
    for (int i = 0; i < bez5.size(); i++)
        cout << bez5[i] << " ";
    cout << "\n";
    
    vector<int> uniq;
    for (int i = 0; i < v.size(); i++)
    {
        int now = 0;
        for (int j = 0; j < uniq.size(); j++)
            if (uniq[j] == v[i])
                now = 1;
        if (now == 0)
            uniq.push_back(v[i]);
    }
    cout << "Уникальные: ";
    for (int i = 0; i < uniq.size(); i++)
        cout << uniq[i] << " ";
    cout << "\n";

    int m;
    vector<int> b;
    cout << "\nВведите количество чисел второго массива: ";
    cin >> m;
    for (int i = 0; i < m; i++)
    {
        int x;
        cout << "Введите число массива: ";
        cin >> x;
        b.push_back(x);
    }
    vector<int> cross;
    for (int i = 0; i < v.size(); i++)
    {
        int havevi = 0;
        for (int j = 0; j < b.size(); j++)
            if (b[j] == v[i])
                havevi = 1;
        int nowcross = 0;
        for (int j = 0; j < cross.size(); j++)
            if (cross[j] == v[i])
                nowcross = 1;
        if ((havevi == 1) && (nowcross == 0))
            cross.push_back(v[i]);
    }
    cout << "Пересечение: ";
    for (int i = 0; i < cross.size(); i++)
        cout << cross[i] << " ";
    cout << "\n";
}
