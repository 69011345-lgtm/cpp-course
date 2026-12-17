#include <iostream>

int main() {

    int score;

std::cout << "Enter score end with 0: ";

std::cin >> score;

    if (score >= 80) {
    std::cout << "score = " << score << " grade = A\n";
    } else if (score >= 75) {
        std::cout << "score = " << score << " grade = B+\n";
    } else if (score >= 70) {
        std::cout << "score = " << score << " grade = B\n";
    } else if (score >= 65) {
        std::cout << "score = " << score << " grade = C+\n";
    } else if (score >= 60) {
        std::cout << "score = " << score << " grade = C\n";
    } else if (score >= 55) {
        std::cout << "score = " << score << " grade = D+\n";
    } else if (score >= 50) {
        std::cout << "score = " << score << " grade = D\n";
    } else {
        std::cout << "score = " << score << "grade = F\n";
    }

    std::cout << "goodbye\n";

    return 0;
}