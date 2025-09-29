// ================================================
//               Language: C++ / Cpp
//               Topic   : [2D-Array]
//               Problem :👉👉 [5]
//               Want    : Add2Mtrix
// ================================================
#include <iostream>
using namespace std;
int main()
{
    int a[2][3];
    a[0][0] = 2;
    a[0][1] = 4;
    a[0][2] = 10;
    a[1][0] = -2;
    a[1][1] = 14;
    a[1][2] = -0.1;
    int b[2][3];
    b[0][0] = 12;
    b[0][1] = -4;
    b[0][2] = 1.0;
    b[1][0] = 23;
    b[1][1] = 33;
    b[1][2] = 273;

    int c[2][3];

    for (int i = 0; i < 3; i++) // row
    {
        for (int j = 0; i < 4; j++)
        {
            a[i][j];
        }
    }

    for (int i = 0; i < 3; i++) // row
    {
        for (int j = 0; i < 4; j++)
        {
            b[i][j];
        }
    }

    for (int i = 0; i < 3; i++) // row
    {
        for (int j = 0; i < 4; j++)
        {
            c[i][j] = a[i][j] + b[i][j];
            cout << c[i][j] << " ";
        }
        cout << endl;
    }

    return 0;
}