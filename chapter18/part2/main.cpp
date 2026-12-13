#include <iostream>
#include <vector>

using namespace std;

vector<int> gv = {1,2,4,8,16};

void f(vector<int> rv)
{
    vector<int> lv = {3,5,7,11,13};
    for(int i = 0; i < 5;i++)
    {
        lv[i] = gv[i];
        cout << lv[i] << endl;
    }
    vector<int> lv2 = rv;

    for(int i = 0; i < 5;i++)
    {
        cout << lv2[i] << endl;
    }
}

int main()
{
    f(gv);

    vector<int> vv(5);
    vv[0] = 1;

    for (int i = 1; i < 5; ++i)
    {
        vv[i] = vv[i - 1] * (i + 1);
    }

    f(vv);
}
