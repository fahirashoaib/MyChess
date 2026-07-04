#include <iostream>
#include "Piece.h"
#include "Queen.h"
using namespace std;
Queen::Queen(int _r, int _c, Color _C, Board* _b)
	:Piece(_r, _c, _C, _b)
{}
void Queen::draw(int r, int c)
{
	if (C == WHITE)
	{
		SetClr(15);
		gotoRowCol(r * 8 + 4 - 2, c * 8 + 4 - 2);
		cout << char(-37) << " " << char(-37) << " " << char(-37);
		gotoRowCol(r * 8 + 4 - 1, c * 8 + 4 - 2);
		cout << char(-37) << char(-37) << char(-37) << char(-37) << char(-37);
		gotoRowCol(r * 8 + 4, c * 8 + 4 - 1);
		cout << char(-37) << char(-37) << char(-37);
		gotoRowCol(r * 8 + 4 + 1, c * 8 + 4 - 1);
		cout << char(-37) << char(-37) << char(-37);
		gotoRowCol(r * 8 + 4 + 2, c * 8 + 4 - 2);
		cout << char(-37) << char(-37) << char(-37) << char(-37) << char(-37);
		gotoRowCol(r * 8 + 4 + 3, c * 8 + 4 - 3);
		cout << char(-37) << char(-37) << char(-37) << char(-37) << char(-37) << char(-37) << char(-37);
	}
	else
	{
		SetClr(8);
		gotoRowCol(r * 8 + 4 - 2, c * 8 + 4 - 2);
		cout << char(-37) << " " << char(-37) << " " << char(-37);
		gotoRowCol(r * 8 + 4 - 1, c * 8 + 4 - 2);
		cout << char(-37) << char(-37) << char(-37) << char(-37) << char(-37);
		gotoRowCol(r * 8 + 4, c * 8 + 4 - 1);
		cout << char(-37) << char(-37) << char(-37);
		gotoRowCol(r * 8 + 4 + 1, c * 8 + 4 - 1);
		cout << char(-37) << char(-37) << char(-37);
		gotoRowCol(r * 8 + 4 + 2, c * 8 + 4 - 2);
		cout << char(-37) << char(-37) << char(-37) << char(-37) << char(-37);
		gotoRowCol(r * 8 + 4 + 3, c * 8 + 4 - 3);
		cout << char(-37) << char(-37) << char(-37) << char(-37) << char(-37) << char(-37) << char(-37);
	}
}
bool Queen::isKing()
{
	return false;
}
bool Queen::isLegal(Board* b, int sri, int sci, int dri, int dci)
{
	return(((this->isHorizPathClr(b, sri, dri) 
		&& this->isHorizPathClr1(b, sri, sci, dri, dci))
		|| (this->isVertPathClr(b, sci, dci) 
			&& this->isVertPathClr1(b, sri, sci, dri, dci)))
		|| (this->isDiagPathClr(b, sri, sci, dri, dci) 
			&& (this->isDiagL2RPathClr2(b, sri, sci, dri, dci)
			|| this->isDiagR2LPathClr1(b, sri, sci, dri, dci))));
}