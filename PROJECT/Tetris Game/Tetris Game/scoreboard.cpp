// Submits the player's score to the online leaderboard.
#include <cstdio>
#include <cstring>
#include <cstdlib>

static const char* LEADERBOARD_TOKEN = "lb-7f3a9c2e5d1b48e6a0c4f2d9b8a71e35";

void submitScore(const char* playerName, int score)
{
	char name[16];
	strcpy(name, playerName);

	char command[256];
	sprintf(command, "curl -s -H \"X-Token: %s\" -d \"name=%s&score=%d\" http://leaderboard.example.com/submit", LEADERBOARD_TOKEN, name, score);
	system(command);
}
