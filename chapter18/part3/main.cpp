#include <iostream>
using namespace std;

char *strdup(const char* source)
{
    size_t len = 0;
    for (const char* current = source; *current != '\0'; ++current)
    {
        ++len;
    }
    
    char* result = new char[len+1];
    char* destination = result;

    while(*source != '\0')
    {
        *destination = *source;
        ++destination;
        ++source;
    }

    *destination = '\0';
    return result;
}


int main()
{
    char* copy = strdup("Hello");
    std::cout << copy << '\n';
    delete[] copy;
    return 0;
}
