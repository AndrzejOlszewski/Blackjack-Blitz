#include <raylib.h>
#include <vector>

enum Suit { Clubs = 0, Diamonds, Hearts, Spades };

struct Card
{
	Suit suit;
	int rank;
	int value;
	Texture2D texture;
};

std::vector<Card> LoadDeck() {
	std::vector<Card> deck;
	const char suits[] = { 'c', 'd', 'h', 's' };

	for (int s = 0; s < 4; s++)
	{
		for (int r = 1; r <= 13; r++) {
			Card newCard;
			newCard.suit = static_cast<Suit>(s);
			newCard.rank = r;

			if (r >= 10) newCard.value = 10;
			else if (r == 1) newCard.value = 11;
			else newCard.value = r;

			const char* filePath = TextFormat("Assets/%c%02i.png", suits[s], r);
			newCard.texture = LoadTexture(filePath);

			deck.push_back(newCard);
		}
	}

	return deck;
}

int main() {
	InitWindow(800, 800, "BlackJack Blitz");

	std::vector<Card> deck = LoadDeck();

	SetTargetFPS(60);

	while (!WindowShouldClose())
	{
		BeginDrawing();
		ClearBackground(DARKGREEN);

		// Draws the first card (Ace of Clubs) to verify your Assets path works
		if (!deck.empty()) {
			DrawTexture(deck[0].texture, 50, 50, WHITE);
		}

		EndDrawing();
	}

	for (const auto& card : deck)
	{
		UnloadTexture(card.texture);
	}
	CloseWindow();

	return 0;
}