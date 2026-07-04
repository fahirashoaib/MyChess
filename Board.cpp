#include "Board.h"
#include <iostream>
#include "Pawn.h"
#include "Rook.h"
#include "Queen.h"
#include "King.h"
#include "Knight.h"
#include "Bishop.h"
#include "Piece.h"
using namespace std;
Board::Board()
{
	Ps = new Piece * *[8];
	for (int i = 0; i < 8; i++)
	{
		Ps[i] = new Piece * [8];
		for (int c = 0; c < 8; c++)
		{
			if (i == 1)
			{
				Ps[i][c] = new Pawn(i, c, WHITE, this);
			}
			else if (i == 6)
			{
				Ps[i][c] = new Pawn(i, c, BLACK, this);
			}
			else if (i == 0 && c == 0 || i == 0 && c == 7)
			{
				Ps[i][c] = new Rook(i, c, WHITE, this);
			}
			else if (i == 7 && c == 0 || i == 7 && c == 7)
			{
				Ps[i][c] = new Rook(i, c, BLACK, this);
			}
			else if (i == 0 && c == 1 || i == 0 && c == 6)
			{
				Ps[i][c] = new Knight(i, c, WHITE, this);
			}
			else if (i == 7 && c == 1 || i == 7 && c == 6)
			{
				Ps[i][c] = new Knight(i, c, BLACK, this);
			}
			else if (i == 0 && c == 2 || i == 0 && c == 5)
			{
				Ps[i][c] = new Bishop(i, c, WHITE, this);
			}
			else if (i == 7 && c == 2 || i == 7 && c == 5)
			{
				Ps[i][c] = new Bishop(i, c, BLACK, this);
			}
			else if (i == 0 && c == 3)
			{
				Ps[i][c] = new Queen(i, c, WHITE, this);
			}
			else if (i == 7 && c == 3)
			{
				Ps[i][c] = new Queen(i, c, BLACK, this);
			}
			else if (i == 0 && c == 4)
			{
				Ps[i][c] = new King(i, c, WHITE, this);
			}
			else if (i == 7 && c == 4)
			{
				Ps[i][c] = new King(i, c, BLACK, this);
			}
			else
			{
				Ps[i][c] = nullptr;
			}
		}
	}
}
Piece* Board::getPieceAt(int r, int c)
{
	return Ps[r][c];
}
void Board::setPieceAt(int r, int c, Piece* p)
{
	Ps[r][c] = p;
}
void Board::move(int dr, int dc, int sr, int sc)
{
	Ps[dr][dc] = Ps[sr][sc];
	Ps[sr][sc] = nullptr;
}
void Board::displayBox(int sr, int sc, int clr)
{
	int d = 0, n = 0;
	for (int r = 0; r <= dim; r++)
	{
		for (int c = 0; c <= dim; c++)
		{
			if (c == 0 || r == 0 || r == dim || c == dim)
			{
				SetClr(clr);
				gotoRowCol(sr + r, sc + c);
				cout << char(-37);
			}
		}
	}
}
void Board::Box()
{
	system("cls");
	for (int r = 0; r < dim; r++)
	{
		for (int c = 0; c < dim; c++)
		{
			if ((r + c) % 2 == 0)
			{
				this->displayBox(r * dim, c * dim, 128);
				gotoRowCol((r * dim) + (dim / 2), (c * dim) + (dim / 2));
				if (Ps[r][c] == nullptr)
				{
					cout << ' ';
				}
				else
				{
					Ps[r][c]->draw(r, c);
				}
			}
			else
			{
				this->displayBox(r * dim, c * dim, 128);
				gotoRowCol((r * dim) + (dim / 2), (c * dim) + (dim / 2));
				if (Ps[r][c] == nullptr)
				{
					cout << ' ';
				}
				else
				{
					Ps[r][c]->draw(r, c);
				}
			}
		}
	}
	cout << "\n\n\n";
}
/*sf::Texture texture;
	if (!texture.loadFromFile("chessboard.png"))
	{
		throw("Cano not open file!!");
	}
	sf::Sprite sprite;
	sprite.setTexture(texture);
	sprite.setPosition(sf::Vector2f(100.f, 100.f));
	window.draw(sprite);*/