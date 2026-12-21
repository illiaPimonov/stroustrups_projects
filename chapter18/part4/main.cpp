#include <iostream>
using namespace std;

const char* findx(const char* s, const char* x)
{
    if (*x == '\0')
    return s;

    for(const char* p = s; *p != '\0'; p++)
    {
        const char* a = p;
        const char* b = x;
        while(*a != '\0' && *b != '\0' && *a == *b)
        {
            ++a;
            ++b;
        }

        if(*b == '\0')
        {
            return p;
        }
    }
    return nullptr;
}

int main()
{
    
}
