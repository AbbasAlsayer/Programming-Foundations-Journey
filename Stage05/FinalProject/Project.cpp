#include <iostream>
#include <bits/stdc++.h>
#include <ctime>
#include <cmath>
#include <iomanip>
#include <cstring>
#include <algorithm>
#define ll long long
#define ct cout
#define el endl
#define con continue
#include <windows.h>
using namespace std;

enum enPlayerChoice{Stone = 1, Paper = 2, Scissor = 3};
int ReadPositiveNumber()
{
    int Number = 0;
    do
    {
    cout << "What's Your Choice: [1]:Stone\t[2]:Paper\n[3]:Scissor\n";
    cin >> Number;
    } while (Number < 0 || Number > 4);

    return Number;
}
int HowManyWantToPlay()
{
    int Round = 0;
    cout << "How Many Round Want To Play: [1:10]\n";
    cin >> Round;
    return Round;
}
string PlayerChoice(enPlayerChoice Choice)
{
    if (Choice == enPlayerChoice::Stone)
        return "Stone";
    else if (Choice == enPlayerChoice::Paper)
        return "Paper";
    else
        return "Scissor";
}

