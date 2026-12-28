#include<iostream>
using namespace std;

#define HIJAU "\033[32m"
#define RESET "\033[0m"

int main()
{
    int bil;
    for (bil = 60; bil >= 10; bil++)
    {
        cout << HIJAU << bil << RESET << " ";
    }
    return 0;
}