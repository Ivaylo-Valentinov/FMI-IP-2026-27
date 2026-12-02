#define _CRT_SECURE_NO_WARNINGS
#include <iostream>
#include <iomanip>
#include <cstring>
#include <exception>

const size_t MAX_WORD_SIZE = 64 + 1; // +1 за '\0'

// Selection sort - разменяме само указателите, а не самите низове
void sortWords(char** words, size_t n) {
	for (size_t i = 0; i + 1 < n; i++) {
		size_t minIndex = i;
		for (size_t j = i + 1; j < n; j++) {
			if (strcmp(words[j], words[minIndex]) < 0) {
				minIndex = j;
			}
		}

		if (minIndex != i) {
			char* temp = words[i];
			words[i] = words[minIndex];
			words[minIndex] = temp;
		}
	}
}

int main() {
	int n;
	if (!(std::cin >> n) || n <= 0) {
		throw std::exception("Invalid n!"); // std::invalid_argument
	}

	char** words = new char*[n];
	char buffer[MAX_WORD_SIZE];
	for (int i = 0; i < n; i++) {
		// setw ограничава четенето до MAX_WORD_SIZE - 1 символа + '\0'
		std::cin >> std::setw(MAX_WORD_SIZE) >> buffer;

		// Заделяме точно колкото памет е нужна за думата
		words[i] = new char[strlen(buffer) + 1];
		strcpy(words[i], buffer);
	}

	sortWords(words, n);

	for (int i = 0; i < n; i++) {
		std::cout << words[i] << std::endl;
	}

	for (int i = 0; i < n; i++) {
		delete[] words[i];
	}
	delete[] words;
	return 0;
}
