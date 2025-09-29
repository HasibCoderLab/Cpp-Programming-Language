// ================================================
//               Language: C++ / Cpp
//               Topic   : [2D-Array]
//               Problem :👉👉 [5]
//               Want    : MaxMatrix                  
// ================================================
#include <iostream>
using namespace std;
int main(){
   int arr[4][2] = {{41,11},{54,32},{102,44},{124,21}} ;
   int mx = INT16_MIN;
    for (int i = 0; i <=4; i++)
    {
        for (int j = 0; j <=2; j++)
        {
            mx= max(mx,arr[i][j]);
        }
        cout<<mx;
    }
    
    return 0 ;
}