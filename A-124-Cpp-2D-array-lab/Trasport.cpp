// ================================================
//               Language: C++ / Cpp
//               Topic   : [2D-Array]
//               Problem :👉👉 [2]
//               Want    : Trasport                  
// ================================================
#include <iostream>
using namespace std;
int main()
{
   int arr[3][5];
   arr[0][0] = 15;
   arr[0][1] = 12;
   arr[0][2] = 6;
   arr[1][0] = -12;
   arr[1][1] = 21;
   arr[1][2] = 10;
   arr[2][0] = 3.0;
   arr[2][1] = -1.01;
   arr[2][2] = 330;
    for (int j = 0; j <2; j++)
    {
       for (int i = 0; i < 5; i++)
       {
        cout<<arr[i][j]<<"  " ;
       }
       
    }
    
    return 0;
}