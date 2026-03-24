// first-person-shooter.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <Windows.h>

int nScreenWidth = 120;
int nScreenHeight = 40;

float fPlayerX = 0.0f;
float fPlayerY = 0.0f;
float fPlayerA = 0.0f;   // angle the player is looking at

int nMapHeight = 16;
int nMapWidth = 16;

std::wstring blankMap() {
    std::wstring map;
    map += L"####################";

    for (int i{ 0 }; i < 16; i++)
        map += L"#..............#";


    map += L"####################";

    return map;
}

int main()
{
    int screenBytes = nScreenWidth * nScreenHeight;

    // create screen buffer
    wchar_t *screen = new wchar_t[screenBytes];
    HANDLE hConsole = CreateConsoleScreenBuffer(GENERIC_READ | GENERIC_WRITE, 0, NULL, CONSOLE_TEXTMODE_BUFFER, NULL);
    SetConsoleActiveScreenBuffer(hConsole);
    DWORD dwBytesWritten = 0;

    std::wstring map = blankMap();

    while (1)
    {
        screen[nScreenWidth * nScreenHeight - 1] = '\0';
        WriteConsoleOutputCharacter(hConsole, screen, screenBytes, { 0,0 }, &dwBytesWritten);
    }
    
    return 0;
}
