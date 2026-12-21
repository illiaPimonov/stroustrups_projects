#include <iostream>

using namespace std;

template<typename T> 
struct S
{
    private: 
    T val;
    public:
    S(T v): val(v){}
    T get() const
    {
        return this->val;
    }
    void set(T val)
    {
        this->val = val;
    }
    T& operator=(const T&);
};

template<typename T>
T& S<T>::operator=(const T& v){
    val = v;
    return val;
}

template<typename T> 
void read_val(T &v)
{
    cin >> v; 
}

S<char> s2('a');
S<double> s3(3.14);
S<string> s4("Someting");
S<vector<int>> s5({5,4,5});

int main()
{
    S<int> s1(5);
    cout << s1.get() << endl;
    s1 = 15;
    cout << s1.get() << endl;
    int a;
    read_val(a);
    cout << a << endl;
}