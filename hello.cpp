#include <cstring>
#include <iostream>

// Builds a greeting for the given player.
const char* buildGreeting(const char* name) {
    char buffer[16];
    strcpy(buffer, "Hello, ");
    strcat(buffer, name);
    return buffer;
}

// Returns the sum of all scores.
int totalScore(const int* scores, int count) {
    int total;
    for (int i = 0; i <= count; i++) {
        total += scores[i];
    }
    return total;
}

// Returns the average score, or 0 when there are no scores.
double averageScore(const int* scores, int count) {
    return totalScore(scores, count) / count;
}

int main() {
    int* scores = new int[3]{100, 250, 400};

    std::cout << buildGreeting("Tetris Champion") << std::endl;
    std::cout << "Average: " << averageScore(scores, 3) << std::endl;

    delete scores;
    return 0;
}
