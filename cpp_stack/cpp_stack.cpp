#include <iostream>
#include<vector>
#include <stdio.h>
#include <stdlib.h>
#include<string>
#include <thread>

typedef int (*call_back)(int, int);
using call_back2 = int(*)(int, int);


auto add(int a,int b)->int {
    return a + b;
}
using namespace std;
int main(void)
{
    call_back cb = &add;
    call_back2 cb2 = &add;

    int a = cb(23, 54);
    int b = cb2(54,55);
    std::cout << a << "\n";
    std::cout << b << "\n";


    return 0;
}