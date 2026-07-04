#pragma once
class Board;
class Piece;
class Player;
struct Position
{
	int ri, ci;
};
class Chess
{
	int sr, sc, dr, dc;
	int turn;
	Player* Ps[2];
	Board* B;
	Piece*** P;
public:
	Chess();
	void play();
	void displayTurnMsg(Player* P);
	void selectPiece();
	void selectDestination();
	bool isLegalMove(int sri, int sci, int dri, int dci);
	bool selfCheck(Player** as);
	bool isValidSourceSelection(Player* P, int r, int c);
	bool isValidDestinationSelection(Player* P, int r, int c);
	void turnChange();
	Position findKing(Player* op);
	void undo(Piece* p);
	void highlight(Player* P, int dim);
	void unhighlight(Player* P, int dim);
	bool check(Player* as);
	bool** compHighlight(Player* P, int dim, int sri, int sci);
};