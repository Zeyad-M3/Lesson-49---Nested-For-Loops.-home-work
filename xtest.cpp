// Lesson 49 - Nested For Loops. home work.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;

int main()
{
    for (int i = 65; i <= 90; i++)
    {
        cout <<"Latter " << char(i) << endl;


        for (int j = 65; j <= 90; j++)
        {

            cout << char(i) << char(j)<<endl;
        }
        cout << "____________________________\n";
    }
}


