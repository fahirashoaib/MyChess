#pragma once
#include "Piece.h"
class Pawn : public Piece
{
	bool isPromoted = false;
	bool double_step = true;
public:
	Pawn(int _r, int _c, Color _C, Board* _b);
	virtual void draw(int r, int c);
	virtual bool isLegal(Board* b, int sri, int sci, int dri, int dci)override;
	virtual bool isKing()override;
};