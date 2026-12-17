#include <iostream>
#include <cmath>
#include <string>
using namespace std;

int main()
{
    int year = 2026;
    int month = 12;
    int day = 17;

    int y, m, d;
    cout << "shemoitanet tqveni dabadebis weli: ";
    cin >> y;
    cout << "shemoitanet tqveni dabadebis tve: ";
    cin >> m;
    cout << "shemoitanet tqveni dabadebis dge: ";
    cin >> d;

    int curr_age = year - y;

    if (month < m || (month == m && day < d))
    {
        curr_age--;
    }

    if (month == m && day == d)
    {
        cout << "gilocavt dabadebis dges! Tqven gaxdit " << curr_age << " wlis";
    }
    else
    {
        cout << "tqven xart " << curr_age << " wlis";
    }

    return 0;
}
