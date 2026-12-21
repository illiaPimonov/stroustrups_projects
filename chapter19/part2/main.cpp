#include <iostream>
#include <vector>
using namespace std;

template<typename T> 
vector<T>& f(vector<T>& v1 , vector<T>& v2)
{
    for(size_t i = 0; i < v1.size();i++)
    {
        v1[i] += v2[i];
    }
    return v1;
}
int main()
{
    vector<int> v1 = {1, 2, 3};
    vector<int> v2 = {4, 5, 6};

    f(v1, v2);

    for (int x : v1)
        cout << x << " ";
}