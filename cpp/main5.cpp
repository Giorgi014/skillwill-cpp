#include <iostream>
#include <string>
#include <cmath>
using namespace std;

int main()
{
    // int a = 11;
    // int b = 25;

    // if() - ასრულებს მხოლოდ 1 მოქმედებას
    // if (a > 0)
    // {
    //     cout << "es ricxvi dadebitia";
    // }
    // else
    // {
    //     cout << "es ricxvi uaryofitia";
    // }

    // if (a >= 5 && a < 10)
    // {
    //     cout << "a metia an toli 5-ze";
    // }
    // else if (a > 10)
    // {
    //     cout << "a metia 10-ze";
    // }
    // else if (a >= 3 && a < 5)
    // {
    //     cout << "a metia an toli 3-ze";
    // }
    // else
    // {
    //     cout << "a naklebia 3-ze";
    // }

    // nested - ჩადგმული

    // if (a > 10)
    // {
    //     cout << "a metia 10-ze";

    //     if (b > 15)
    //     {

    //         cout << "a metia 15-ze";
    //     }
    // }

    // int tetri = 10;
    // int witeli = 13;
    // int lurji = 3;

    // if (tetri == 10 || witeli == 14 || lurji == 3)
    // {
    //     cout << "ok";
    // }
    // else
    // {
    //     cout << "not ok";
    // }

    // int a = 4;
    // int b = 8;
    // int c = 6;
    // int d = 3;
    // int e = 4;
    // int f = 8;

    // if (a > 3 && b > c && c > 7 || d > 19 && e > f)
    // {
    //     /* code */
    // }

    // double a = 1;
    // double b = 8;
    // double c = 2;

    // double d = pow(b, 2) - 4 * a * c;
    // if (d > 0)
    // {
    //     double x1 = (-b + sqrt(d)) / (2 / a);
    //     double x2 = (-b - sqrt(d)) / (2 / a);
    //     cout << "x1 = " << x1 << endl
    //          << "x2 = " << x2;
    // }
    // else if (d > 0)
    // {
    // }

    // ტერნერის ოპერატორი
    // int ragaca = 20;

    // if (ragaca < 18)
    // {
    //     cout << "ok";
    // }
    // else
    // {
    //     cout << "not ok";
    // }

    // string result = (ragaca < 18) ? "ok" : "not ok";

    // cout << result;

    // cout << ((ragaca < 18) ? "ok" : "not ok");

    // switch cases - გამონაკლისი შემთხვევა

    // შემოიტანე კვირის რომელი დღეა დღეს.

    int dge;
    cout << "shemoitanet dge ";
    cin >> dge;

    dge = dge % 7;
    cout << dge;

    switch (dge)
    {
    case 1:
        cout << "orshabati";
        break;
    case 2:
        cout << "samshabati";
        break;
    case 3:
        cout << "otxshabati";
        break;
    case 4:
        cout << "xutshabati";
        break;
    case 5:
        cout << "paraskevi";
        break;
    case 6:
        cout << "shabati";
        break;
    case 0:
        cout << "kvira";
        break;
    default:
        cout << "arasworia";
        break;
    }

    // მომხმარებელი შეცდომარ არ უშვებს.
    // პროგრამაში წერია დრევანდელი დღე
    // შემოაქვს დაბადების წელი, დღე, თვე
    // უნდა განსაზღვრო მომხმარებელი რამდენი წილსაა და თუ დღეს დაბადების ღეაქ უნდა მივულოცოთ
    // თუ არ აქვს დაწერე მისი ასაკი, თუ დაბადების დღე აქ დაწერე: გილოცავ, თექვენ ამდენი წლის გახდით
    return 0;
}