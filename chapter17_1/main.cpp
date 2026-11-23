#include <iostream>

using namespace std;

void print_array10(ostream& os, int* a, int n)
{
    for(size_t i = 0;i < n;i++ )
    {
        os << a[i] << endl;
    }
}

int main()
{
    /*  ostream& os = cout;

    int n = 10;
    int* array = new int[10]{100,101,102,103,104,105,106,107,108,109 };

    print_array10(os,array,n);

    delete [] array;
    return 0; 
    
    */
    int* p2 = new int[10] {1,2,4,8,10,12,14,16,18,20};
    int* p1 = new int[10] {1,2,3,4,5,6,7,8,9,10};
    
    for(size_t i = 0; i < 10;i++)
    {
        p2[i] = p1[i];
    }
    for(size_t i = 0; i < 10;i++)
    {
        cout << p2[i] << endl;
    }
    
    return 0;
}