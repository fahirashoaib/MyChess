#include <iostream>
#include "Piece.h"
#include "Rook.h"
using namespace std;
Rook::Rook(int _r, int _c, Color _C, Board* _b)
	:Piece(_r, _c, _C, _b)
{}
void Rook::draw(int r, int c)
{
	if (C == WHITE)
	{
		SetClr(15);
		gotoRowCol(r * 8 - 2 + 4, c * 8 - 1 + 4);
		cout << char(-37) << " " << char(-37);
		gotoRowCol(r * 8 - 1 + 4, c * 8 - 1 + 4);
		cout << char(-37) << char(-37) << char(-37);
		gotoRowCol(r * 8 + 4, c * 8 - 1 + 4);
		cout << char(-37) << char(-37) << char(-37);
		gotoRowCol(r * 8 + 1 + 4, c * 8 + 4);
		cout << char(-37);
		gotoRowCol(r * 8 + 2 + 4, c * 8 - 2 + 4);
		cout << char(-37) << char(-37) << char(-37) << char(-37) << char(-37);
	}
	else
	{
		SetClr(8);
		gotoRowCol(r * 8 - 2 + 4, c * 8 - 1 + 4);
		cout << char(-37) << " " << char(-37);
		gotoRowCol(r * 8 - 1 + 4, c * 8 - 1 + 4);
		cout << char(-37) << char(-37) << char(-37);
		gotoRowCol(r * 8 + 4, c * 8 - 1 + 4);
		cout << char(-37) << char(-37) << char(-37);
		gotoRowCol(r * 8 + 1 + 4, c * 8 + 4);
		cout << char(-37);
		gotoRowCol(r * 8 + 2 + 4, c * 8 - 2 + 4);
		cout << char(-37) << char(-37) << char(-37) << char(-37) << char(-37);
	}
}
bool Rook::isKing()
{
	return false;
}
bool Rook::isLegal(Board* b, int sri, int sci, int dri, int dci)
{
	return ((this->isHorizPathClr(b, sri, dri) 
		&& this->isHorizPathClr1(b, sri, sci, dri, dci)))
		|| ((this->isVertPathClr(b, sci, dci) 
			&& this->isVertPathClr1(b, sri, sci, dri, dci)));
}