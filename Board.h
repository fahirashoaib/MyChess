#pragma once
class Piece;
class Board
{
	Piece*** Ps;
	int dim = 8;
public:
	Board();
	void move(int dr, int dc, int sr, int sc);
	//void undo(Piece* p);
	Piece* getPieceAt(int r, int c);
	void setPieceAt(int r, int c, Piece* p);
	void displayBox(int sr, int sc, int clr);
	void Box();
};