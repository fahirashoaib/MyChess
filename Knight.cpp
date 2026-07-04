#include <iostream>
#include "Piece.h"
#include "Knight.h"
using namespace std;
Knight::Knight(int _r, int _c, Color _C, Board* _b)
	:Piece(_r, _c, _C, _b)
{}
void Knight::draw(int r, int c)
{
	if (C == WHITE)
	{
		SetClr(15);
		gotoRowCol(r * 8 + 4 - 2, c * 8 + 4 - 1);
		cout << char(-37) << char(-37);
		gotoRowCol(r * 8 + 4 - 1, c * 8 + 4 - 2);
		cout << char(-37) << char(-37) << char(-37) << char(-37) << char(-37);
		gotoRowCol(r * 8 + 4, c * 8 + 4 - 3);
		cout << char(-37) << char(-37) << char(-37) << char(-37) << " " << char(-37) << char(-37);
		gotoRowCol(r * 8 + 4 + 1, c * 8 + 4 - 2);
		cout << char(-37) << char(-37) << char(-37);
		gotoRowCol(r * 8 + 4 + 2, c * 8 + 4 - 1);
		cout << char(-37) << char(-37);
		gotoRowCol(r * 8 + 4 + 3, c * 8 + 4 - 3);
		cout << char(-37) << char(-37) << char(-37) << char(-37) << char(-37) << char(-37) << char(-37);
	}
	else
	{
		SetClr(8);
		gotoRowCol(r * 8 + 4 - 2, c * 8 + 4 - 1);
		cout << char(-37) << char(-37);
		gotoRowCol(r * 8 + 4 - 1, c * 8 + 4 - 2);
		cout << char(-37) << char(-37) << char(-37) << char(-37) << char(-37);
		gotoRowCol(r * 8 + 4, c * 8 + 4 - 3);
		cout << char(-37) << char(-37) << char(-37) << char(-37) << " " << char(-37) << char(-37);
		gotoRowCol(r * 8 + 4 + 1, c * 8 + 4 - 2);
		cout << char(-37) << char(-37) << char(-37);
		gotoRowCol(r * 8 + 4 + 2, c * 8 + 4 - 1);
		cout << char(-37) << char(-37);
		gotoRowCol(r * 8 + 4 + 3, c * 8 + 4 - 3);
		cout << char(-37) << char(-37) << char(-37) << char(-37) << char(-37) << char(-37) << char(-37);
	}
}
bool Knight::isKing()
{
	return false;
}
bool Knight::isLegal(Board* b, int sri, int sci, int dri, int dci)
{
	int r = abs(sri - dri);
	int c = abs(sci - dci);
	return (r == 2 && c == 1) || (r == 1 && c == 2) 
		&& ((sri > dri) || (sri < dri));
}