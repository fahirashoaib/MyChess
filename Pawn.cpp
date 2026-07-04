#include <iostream>
#include "Pawn.h"
#include"Board.h"
#include "Piece.h"
using namespace std;
class Board;
Pawn::Pawn(int _r, int _c, Color _C, Board* _b)
	:Piece(_r, _c, _C, _b)
{}
void Pawn::draw(int r, int c)
{
	if ((C == BLACK && r == 0) || (C == WHITE && r == 7))
	{
		isPromoted = true;
	}
	if (isPromoted == true)
	{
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
	if (C == WHITE)
	{
		SetClr(15);
		gotoRowCol(r * 8 - 2 + 4, c * 8 + 4);
		cout << char(-37);
		gotoRowCol(r * 8 - 1 + 4, c * 8 - 1 + 4);
		cout << char(-37) << char(-37) << char(-37);
		gotoRowCol(r * 8 + 4, c * 8 + 4);
		cout << char(-37);
		gotoRowCol(r * 8 + 1 + 4, c * 8 + 4);
		cout << char(-37);
		gotoRowCol(r * 8 + 2 + 4, c * 8 - 2 + 4);
		cout << char(-37) << char(-37) << char(-37) << char(-37) << char(-37);
	}
	else
	{
		SetClr(8);
		gotoRowCol(r * 8 - 2 + 4, c * 8 + 4);
		cout << char(-37);
		gotoRowCol(r * 8 - 1 + 4, c * 8 - 1 + 4);
		cout << char(-37) << char(-37) << char(-37);
		gotoRowCol(r * 8 + 4, c * 8 + 4);
		cout << char(-37);
		gotoRowCol(r * 8 + 1 + 4, c * 8 + 4);
		cout << char(-37);
		gotoRowCol(r * 8 + 2 + 4, c * 8 - 2 + 4);
		cout << char(-37) << char(-37) << char(-37) << char(-37) << char(-37);
	}
}
bool Pawn::isKing()
{
	return false;
}
bool Pawn::isLegal(Board* b, int sri, int sci, int dri, int dci)
{
	char opt;
	if ((C == BLACK && sri == 0) || (C == WHITE && sri == 7))
	{
		isPromoted = true;
		gotoRowCol(1, 67);
		cout << "PAWN IS PROMOTED";
	}
	if (isPromoted == true)
	{
		return (((this->isHorizPathClr(b, sri, dri) 
			&& this->isHorizPathClr1(b, sri, sci, dri, dci))
			|| (this->isVertPathClr(b, sci, dci) 
				&& this->isVertPathClr1(b, sri, sci, dri, dci)))
			|| (this->isDiagPathClr(b, sri, sci, dri, dci) 
				&& (this->isDiagL2RPathClr2(b, sri, sci, dri, dci)
				|| this->isDiagR2LPathClr1(b, sri, sci, dri, dci))));
	}
	else if (isPromoted == false)
	{
		int dr = abs(sri - dri);
		int dc = abs(sci - dci);
		bool isLegalMove
		{
			false
		};
		int move_one_space{ 1 };
		int move_two_space{ 2 };
		if (C == BLACK)
		{
			move_one_space = -1;
			move_two_space = -2;
		}
		if ((C == BLACK && sri == 6) || (C == WHITE && sri == 1))
		{
			this->double_step = true;
		}
		if (dri == sri + move_one_space && dci == sci
			&& b->getPieceAt(dri, dci) == nullptr)
		{
			this->double_step = false;
			return !isLegalMove;
		}
		else if (double_step == true && dri == sri + move_two_space
			&& dci == sci && b->getPieceAt(dri, dci) == nullptr)
		{
			this->double_step = false;
			return !isLegalMove;
		}
		else if (dri == sri + move_one_space 
			&& (dci == sci + move_one_space || dci == sci - move_one_space)
			&& b->getPieceAt(dri, dci) != nullptr 
			&& b->getPieceAt(dri, dci)->getColor() != C)
		{
			this->double_step = false;
			return !isLegalMove;
		}
		return isLegalMove;
	}
}