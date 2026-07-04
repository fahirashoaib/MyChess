#include "Bishop.h"
#include<iostream>
using namespace std;
Bishop::Bishop(int _r, int _c, Color _C, Board* _b)
	:Piece(_r, _c, _C, _b)
{}
void Bishop::draw(int r, int c)
{
	if (C == WHITE)
	{
		SetClr(15);
		gotoRowCol(r * 8 + 4 - 2, c * 8 + 4);
		cout << char(-37);
		gotoRowCol(r * 8 + 4 - 1, c * 8 + 4 - 1);
		cout << char(-37) << char(-37) << char(-37);
		gotoRowCol(r * 8 + 4, c * 8 + 4 - 1);
		cout << char(-37) << char(-37) << char(-37);
		gotoRowCol(r * 8 + 4 + 1, c * 8 + 4);
		cout << char(-37);
		gotoRowCol(r * 8 + 4 + 2, c * 8 + 4 - 2);
		cout << char(-37) << char(-37) << char(-37) << char(-37) << char(-37);
	}
	else
	{
		SetClr(8);
		gotoRowCol(r * 8 + 4 - 2, c * 8 + 4);
		cout << char(-37);
		gotoRowCol(r * 8 + 4 - 1, c * 8 + 4 - 1);
		cout << char(-37) << char(-37) << char(-37);
		gotoRowCol(r * 8 + 4, c * 8 + 4 - 1);
		cout << char(-37) << char(-37) << char(-37);
		gotoRowCol(r * 8 + 4 + 1, c * 8 + 4);
		cout << char(-37);
		gotoRowCol(r * 8 + 4 + 2, c * 8 + 4 - 2);
		cout << char(-37) << char(-37) << char(-37) << char(-37) << char(-37);
	}
}
bool Bishop::isKing()
{
	return false;
}
bool Bishop::isLegal(Board* b, int sri, int sci, int dri, int dci)
{
	return  this->isDiagPathClr(b, sri, sci, dri, dci) 
		&& (this->isDiagL2RPathClr2(b, sri, sci, dri, dci)
		|| this->isDiagR2LPathClr1(b, sri, sci, dri, dci));
}