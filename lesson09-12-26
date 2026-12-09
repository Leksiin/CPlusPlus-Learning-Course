#include <iostream>
#include <Windows.h>
#include <string>
#include <vector>
#include <algorithm>
using namespace std;

struct Viselica
{
    string slovo;
    vector<char> bukv;
    int count;
};

int main()
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);
    cout << "1. Виселица\n";
    Viselica p = { "slovo", {}, 5 };
    while (p.count > 0)
    {
        int all = 1;
        for (int i = 0; i < p.slovo.length(); i++)
        {
            int open = 0;
            for (int j = 0; j < p.bukv.size(); j++)
                if (p.bukv[j] == p.slovo[i])
                    open = 1;
            if (open == 1)
                cout << p.slovo[i] << " ";
            else
            {
                cout << "_ ";
                all = 0;
            }
        }
        cout << "\nОсталось попыток: " << p.count << "\n";

        if (all == 1)
        {
            cout << "\nВы победили!\n";
            return 0;
        }

        char c;
        cout << "Введите букву: ";
        cin >> c;
        int have = 0;
        for (int i = 0; i < p.slovo.length(); i++)
            if (p.slovo[i] == c)
                have = 1;
        if (have == 1)
        {
            cout << "\nБуква угадана\n\n";
            p.bukv.push_back(c);
        }
        else
        {
            cout << "\nБуква не верная\n\n";
            p.count--;
        }
    }
    cout << "Попытки кончились. Вы проиграли!\nЗагаданное слово: " << p.slovo << "\n";
}
