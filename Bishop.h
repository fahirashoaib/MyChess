#pragma once
#include "Piece.h"
class Bishop : public Piece
{
public:
	Bishop(int _r, int _c, Color _C, Board* _b);
	virtual void draw(int r, int c);
	virtual bool isLegal(Board* b, int sri, int sci, int dri, int dci)override;
	virtual bool isKing()override;
};