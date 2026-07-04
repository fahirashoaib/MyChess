#include "Piece.h"
#include "Board.h"
#include <iostream>
using namespace std;
Piece::Piece(int _r, int _c, Color _C, Board* _b)
{
	this->ri = _r;
	this->ci = _c;
	this->C = _C;
	this->B = _b;
}
void Piece::move(int r, int c)
{
	this->ri = r;
	this->ci = c;
}
Color Piece::getColor()
{
	return C;
}
bool Piece::isVertPathClr(Board* b, int sci, int dci)
{
	return (sci == dci);
}
bool Piece::isHorizPathClr(Board* b, int sri, int dri)
{
	return (sri == dri);
}
bool Piece::isDiagPathClr(Board* b, int sri, int sci, int dri, int dci)
{
	return((abs(dri - sri)) == (abs(dci - sci)));
}
bool Piece::isHorizPathClr1(Board* b, int sri, int sci, int dri, int dci)
{
	int cs, ce;
	if (sci < dci)
	{
		for (int c = sci + 1; c < dci; c++)
		{
			if (b->getPieceAt(sri, c) != nullptr)
				return false;
		}
		return true;
	}
	else
	{
		for (int c = dci + 1; c < sci; c++)
		{
			if (b->getPieceAt(sri, c) != nullptr)
				return false;
		}
		return true;
	}
}
bool Piece::isHorizPathClr2(Board* b, int sri, int sci, int dri, int dci)
{
	int cs, ce;
	if (sci < dci)
	{
		cs = sci + 1;
		ce = dci - 1;
	}
	else
	{
		cs = dci + 1;
		ce = sci - 1;
	}
	for (int c = cs; cs <= ce; c++)
	{
		if (b->getPieceAt(sri, c) != nullptr)
		{
			return false;
		}
	}
	return true;
}
bool Piece::isVertPathClr1(Board* b, int sri, int sci, int dri, int dci)
{
	if (sri < dri)
	{
		for (int r = sri + 1; r < dri; r++)
		{
			if (b->getPieceAt(r, sci) != nullptr)
			{
				return false;
			}
		}
	}
	else
	{
		for (int r = dri + 1; r < sri; r++)
		{
			if (b->getPieceAt(r, sci) != nullptr)
			{
				return false;
			}
		}
		return true;
	}
}
bool Piece::isVertPathClr2(Board* b, int sri, int sci, int dri, int dci)
{
	int rs, re;
	if (sri < dri)
	{
		rs = sri + 1;
		re = dri - 1;
	}
	else
	{
		rs = dri + 1;
		re = sri - 1;
	}
	for (int r = rs; r <= re; r++)
	{
		if (b->getPieceAt(r, sci) != nullptr)
		{
			return false;
		}
	}
	return true;
}
bool Piece::isDiagL2RPathClr1(Board* b, int sri, int sci, int dri, int dci)
{
	int d;
	if (sri < dri)
	{
		d = dri - sri - 1;
		for (int i = 1; i <= d; i++)
		{
			if (b->getPieceAt(sri + i, sci + i) != nullptr)
			{
				return false;
			}
		}
		return false;
	}
	else
	{
		d = sri - dri - 1;
		for (int i = 1; i <= d; i++)
		{
			if (b->getPieceAt(sri - i, sci - i) != nullptr)
			{
				return false;
			}
		}
		return false;
	}
}
bool Piece::isDiagL2RPathClr2(Board* b, int sri, int sci, int dri, int dci)
{
	int d = abs(dri - sri) - 1;
	for (int i = 1; i <= d; i++)
	{
		if (sri < dri)
		{
			if (b->getPieceAt(sri + i, sci + i) != nullptr)
			{
				return false;
			}
		}
		else
		{
			if (b->getPieceAt(sri - i, sci - i) != nullptr)
			{
				return false;
			}
		}
	}
	return true;
}
bool Piece::isDiagR2LPathClr1(Board* b, int sri, int sci, int dri, int dci)
{
	int d;
	if (sri < dri)
	{
		d = dri - sri - 1;
		for (int i = 1; i <= d; i++)
		{
			if (b->getPieceAt(sri + i, sci - i) != nullptr)
			{
				return false;
			}
		}
		return true;
	}
	else
	{
		d = sri - dri - 1;
		for (int i = 1; i <= d; i++)
		{
			if (b->getPieceAt(sri - i, sci + i) != nullptr)
			{
				return false;
			}
		}
		return true;
	}
}
bool Piece::isDiagR2LPathClr2(Board* b, int sri, int sci, int dri, int dci)
{
	int d = abs(dri - sri) - 1;
	for (int i = 0; i <= d; i++)
	{
		if (sri < dri)
		{
			if (b->getPieceAt(sri + i, sci - i) != nullptr)
			{
				return false;
			}
		}
		else
		{
			if (b->getPieceAt(sri - i, sci + i) != nullptr)
			{
				return false;
			}
		}
	}
	return true;
}