#include <iostream>

using namespace std;

int ga[] = {1,2,4,8,16,32,64,128,256,512};

void f(int arr[], int n)
{
    int la[10] = {};

    for(int i = 0; i < 10;i++)
    {
        la[i] = ga[i];
        cout << la[i] << endl;
    }

    int* ra= new int[10];
    int *p = ra; 

    for(int i = 0; i < n; i++)
    {
        p[i] = arr[i];
        cout << p[i] << endl;
    }
    delete [] p;
}

int main()
{ 
    f(ga,10);
    int aa[10];
    aa[0] = 1;
    
    for(int i = 1;i < 10;i++)
    {
        aa[i] = aa[i-1] * (i + 1);
    }

    f(aa,10);
}
