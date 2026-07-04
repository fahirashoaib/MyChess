#include"Chess.h"
#include "Player.h"
#include "Piece.h"
#include "Board.h"
#include <time.h>
#include <string>
#include <iostream>
#include "Header.h"
#include "Pawn.h"
#include "Queen.h"
#include "Knight.h"
#include "Bishop.h"
#include "Rook.h"
using namespace std;
Chess::Chess()
{
	for (int p = 0; p < 2; p++)
	{
		string str;
		cout << "Player" << p + 1 << ":";
		cin >> str;
		if (p == 0)
		{
			Ps[p] = new Player(str, BLACK);
		}
		else
		{
			Ps[p] = new Player(str, WHITE);
		}
	}
	system("cls");
	B = new Board();
	srand(time(0));
	turn = rand() % 2;
}
bool Chess::isLegalMove(int sri, int sci, int dri, int dci)
{
	Piece* Ps = B->getPieceAt(sri, sci);
	return Ps->isLegal(B, sri, sci, dri, dci);
}
void Chess::displayTurnMsg(Player* P)
{
	SetClr(6);
	cout << "\n\n" << P->getName() << "'s Turn\n";
}
void Chess::selectPiece()
{
	int r, c;
	getRowColbyLeftClick(r, c);
	sr = r / 8;
	sc = c / 8;
}
void Chess::selectDestination()
{
	int r, c;
	getRowColbyLeftClick(r, c);
	dr = r / 8;
	dc = c / 8;
}
bool Chess::isValidSourceSelection(Player* P, int r, int c)
{
	if (r < 0 || r >= 8 || c < 0 || c >= 8)
	{
		return false;
	}
	Piece* p = B->getPieceAt(r, c);
	return p != nullptr && p->getColor() == P->getColor();
}
bool Chess::isValidDestinationSelection(Player* P, int r, int c)
{
	if (r < 0 || r >= 8 || c < 0 || c >= 8)
	{
		return false;
	}
	Piece* p = B->getPieceAt(r, c);
	return p == nullptr || p->getColor() != P->getColor();
}
void Chess::turnChange()
{
	turn++;
	if (turn == 2)
	{
		turn = 0;
	}
}
bool** Chess::compHighlight(Player* P, int dim, int sri, int sci)//complete highlight
{
	bool** bmap = new bool* [dim];
	for (int r = 0; r < dim; r++)
	{
		bmap[r] = new bool[dim] {};
	}
	int dri, dci;
	for (int r = 0; r < dim; r++)
	{
		for (int c = 0; c < dim; c++)
		{
			dri = r;
			dci = c;
			if (isValidDestinationSelection(P, dri, dci) &&
				isLegalMove(sri, sci, dri, dci))
			{
				bmap[r][c] = true;
			}
			else
			{
				bmap[r][c] = false;
			}
		}
	}
	return bmap;
}
void Chess::highlight(Player* P, int dim)
{
	bool** bs = this->compHighlight(P, dim, sr, sc);
	for (int r = 0; r < dim; r++)
	{
		for (int c = 0; c < dim; c++)
		{
			if (bs[r][c] == true)
			{
				B->displayBox(r * dim, c * dim, 3);
			}
		}
	}
}
void Chess::unhighlight(Player* P, int dim)
{
	for (int r = 0; r < dim; r++)
	{
		for (int c = 0; c < dim; c++)
		{
			if (this->compHighlight(P, dim, sr, sc)[r][c] == true)
			{
				if ((r + c) % 2 == 0)
				{
					B->displayBox(r * dim, c * dim, 0);
				}
			}
		}
	}
}
void Chess::undo(Piece* p)
{
	/*
	gotoRowCol(3, 67);
	cout << "UNDO";
	*/
	int r, c;
	getRowColbyLeftClick(r, c);
	if (r==3 && c==67 || r == 3 && c == 68 || r == 3 && c == 69 || r == 3 && c == 70)
	{
		Piece* q = B->getPieceAt(dr, dc);
		B->setPieceAt(sr, sc, q);
		B->setPieceAt(dr, dc, p);
		turnChange();
	}
	else
	{

	}
}
Position Chess::findKing(Player* op)
{
	Position dc;
	dc.ri = 0;
	dc.ci = 0;
	for (int r = 0; r < 8; r++)
	{
		for (int c = 0; c < 8; c++)
		{
			if (B->getPieceAt(r, c) != nullptr && 
				(B->getPieceAt(r, c)->isKing() == true
				&& B->getPieceAt(r, c)->getColor() == op->getColor()))
			{
				dc.ci = c;
				dc.ri = r;
				return dc;
			}
		}
	}
	return dc;
}
bool Chess::selfCheck(Player** ap)
{
	bool che = false;
	turnChange();
	che = check(ap[turn]);
	if (che == true)
	{
		turnChange();

		gotoRowCol(4, 67);
		cout << "It's a self check!  ";
		return true;
	}
	else
	{
		turnChange();

		return false;
	}
}
bool Chess::check(Player* as)
{
	/*int dri, dci;*/
	this->turnChange();
	Position fk = findKing(as);
	this->turnChange();
	int sri = 0, sci = 0;
	for (int r = 0; r < 8; r++)
	{
		for (int c = 0; c < 8; c++)
		{
			sri = r;
			sci = c;
			if ((this->isValidSourceSelection(Ps[turn], sri, sci)
				&& B->getPieceAt(sri, sci)->isLegal(B, sri, sci, fk.ri, fk.ci)))
			{
				return true;
			}
		}
	}
	return false;
}
void Chess::play()
{
	bool** M;
	Piece* p;
	while (true)
	{
		B->Box();
		displayTurnMsg(Ps[turn]);
		do
		{
			do
			{
				do
				{
					do
					{
						selectPiece();
					} while (!isValidSourceSelection(Ps[turn], sr, sc));
					this->highlight(Ps[turn], 8);
					selectDestination();
					p = B->getPieceAt(dr, dc);
					this->unhighlight(Ps[turn], 8);
				} while (!isValidDestinationSelection(Ps[turn], dr, dc));
			} while (!isLegalMove(sr, sc, dr, dc));
		} while (!selfCheck(Ps) == true);
		B->move(dr, dc, sr, sc);
		B->Box();
		gotoRowCol(3, 67);
		cout << "UNDO";
		undo(p);
		turnChange();
		if (this->check(Ps[turn]) == true)
		{
			system("cls");
			gotoRowCol(7, 69);
			cout << "CHECK";
			//Sleep(1000);
		}
	}
}