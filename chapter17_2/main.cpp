
#include <iostream>

using namespace std;

void void_to_lower(char *s)
{
    int i = 0;

    while(s[i] != '\0')
    {
        if (s[i] >= 'A' && s[i] <= 'Z')
        {
            s[i] += 32;
        }
        i++;
    }
}

int main()
{
    char str[] = "SOMETHING";
    void_to_lower(str);
    cout << str;
    return 0;
}