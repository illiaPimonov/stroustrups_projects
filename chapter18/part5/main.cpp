#include <iostream>

using namespace std;

int strcmp(const char* s1, const char* s2)
{
    while(*s1 == *s2 && *s1 != '\0' && *s2 != '\0')
    {
        ++s1;
        ++s2;
    }
    return *s1 - *s2;
}

int main()
{
    cout << strcmp("Something","Something1") << endl;
}
