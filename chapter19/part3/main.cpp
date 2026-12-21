#include <iostream>
#include <vector>
using namespace std;

template<typename T, typename U> 
int f(vector<T>& vt , vector<U>& vu)
{
    int res = 0;
    for(size_t i = 0; i < vt.size();i++)
    {
        res += vt[i] * vu[i];
    }
    return res;
}
int main()
{
    int prd = 0;
    vector<int> v1 = {1, 2, 3};
    vector<int> v2 = {4, 5, 6};

    prd = f(v1, v2);
    cout << prd << endl;
}