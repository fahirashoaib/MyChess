#pragma once
#include "Header.h"
class Board;
class Piece
{
protected:
	int ri, ci;
	Color C;
	Board* B;
	bool isVertPathClr(Board* b, int sci, int dci);
	bool isHorizPathClr(Board* b, int sri, int dri);
	bool isDiagPathClr(Board* b, int sri, int sci, int dri, int dci);
	bool isHorizPathClr1(Board* b, int sri, int sci, int dri, int dci);
	bool isHorizPathClr2(Board* b, int sri, int sci, int dri, int dci);
	bool isVertPathClr1(Board* b, int sri, int sci, int dri, int dci);
	bool isVertPathClr2(Board* b, int sri, int sci, int dri, int dci);
	bool isDiagL2RPathClr1(Board* b, int sri, int sci, int dri, int dci);
	bool isDiagL2RPathClr2(Board* b, int sri, int sci, int dri, int dci);
	bool isDiagR2LPathClr1(Board* b, int sri, int sci, int dri, int dci);
	bool isDiagR2LPathClr2(Board* b, int sri, int sci, int dri, int dci);
public:
	Piece(int _r, int _c, Color _C, Board* _b);
	virtual void draw(int r, int c) = 0;
	void move(int r, int c);
	Color getColor();
	virtual bool isLegal(Board* b, int sri, int sci, int dri, int dci) = 0;
	virtual bool isKing() = 0;
};