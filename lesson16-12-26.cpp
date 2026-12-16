#include <iostream>
#include <Windows.h>
using namespace std;
// using namespace test;
//int a = 100;
//namespace test
//{
//    int a = 150;
//    void func(int a)
//    {
//        /*cout << ::a + 100 << endl;
//        cout << a + 100;*/
//    }
//}
namespace a
{
    int c = 1;
    namespace b
    {
        int c = 2;
    }
}
int c = 3;
//static int count = 0;
int recursive(int a)
{
    /*switch (a)
    {
        case 0: return 0;
        default:
            ::count++;
            return a % 10 + recursive(a / 10);
    }*/
    switch (a)
    {
    case 0: return 1;
    default:
        return a * recursive(a - 1);
    }
}
//void func(int a) // функциональная область видимости
//{
//    static int count = 0;
//    count++;
//    cout << count << " ";
//}
int main() 
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);
    //if (int n = 0; n < 10)
    //{

    //}
    //for (int i = 0; i < 10; i++)
    //{
    //    // блочная область видимости
    //}
    //int a = 10;
    //test::a;
    //test::func(a);
    //func(a);
    //func(a);
    //func(a);
    /*cout << recursive(1234) << " " << ::count;*/
    
    // 1. Вывести все значения переменной c в консоль
    cout << c << endl;
    cout << a::c << endl;
    cout << a::b::c << endl;

    // 2. Написать рекурсивную функцию для поиска факториала 5! = 5*4*3*2*1
    cout << "\n5! = " << recursive(5) << endl;
}
