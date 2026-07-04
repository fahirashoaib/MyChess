#pragma once
#include <iostream>
#include <Windows.h>
#include <fstream>
enum Color { BLACK, WHITE = 15 };
using namespace std;
#define Rows 86
#define Cols 166
#define DBLACK 0
#define BLUE 1
#define GREEN 2
#define CYAN 3
#define RED 4
#define MAGENTA 5 
#define BROWN 6
#define LIGHTGREY 7
#define DARKGREY  8
#define LIGHTBLUE  9
#define LIGHTGREEN 10
#define LIGHTCYAN 11
#define LIGHTRED 12
#define LIGHTMAGENT 13
#define YELLOW 14
#define DWHITE 15
#define BLINK 128
void gotoRowCol(int rpos, int cpos);
void SetClr(int clr);
void getRowColbyLeftClick(int& rpos, int& cpos);