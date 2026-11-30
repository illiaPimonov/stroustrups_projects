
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

int len(const char *array)
{
    int len = 0;
    while(array[len] != '\0')
    {
        ++len;
    }
    return len;
}

char *strdup(const char *line)
{
    int size = len(line);
    char *copy = new char[size + 1];

    for(int i = 0; i < size; i++)
    {
        copy[i] = line[i];
    }
    copy[size] = '\0';
    return copy;
}

char *findx(const char* s,const char* x)
{
    //первое вхождение строки х в строку s
    int size_s = len(s);
    int size_x = len(x);


    for(int i = 0; i < size_s;i++)
    {
        int j = 0;
        while(j < size_s && s[i + j] == x[j])
        {
            j++;
        }
        if(j == size_x)
        {
            return const_cast<char*>(s + i); 
        }
    }
    return nullptr;
}
int main()
{
    char  str[] = "Hello, C++";
    char *array = new char[20];
    string array2;
    char* str2 = strdup(str);
    void_to_lower(str);
    cout << str2;
    int i = 0;
    char ch;
    while(i < 19 && cin.get(ch) && ch !='!')
    {
        array2 += ch;
        i++;
    }
    const void* address1 = &array2[5];
    const void* address2 = &array2[6];
    cout << address1 << endl;
    cout<< address2 << endl;
    delete [] array;
    return 0;
}