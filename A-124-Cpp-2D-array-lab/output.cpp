// ================================================
//               Language: C++ / Cpp
//               Topic   : [2D-Array]
//               Problem :👉👉 [1]
//               Want    : Ioutput                  
// ================================================
#include <iostream>
using namespace std;
int main()
{
    int arr[2][3];
    arr[0][0] = 5;
    arr[0][1] = 6;
    arr[0][2] = -1;
    arr[1][2] = 9;
    arr[1][1] = 10;
    for (int i = 0; i < 2; i++) //row
    {
        for (int j = 0; j < 3; j++) //col;
        {
         cout<< arr[i][j] <<" ";
        }
        cout<<endl;
    }
    
    return 0;
}