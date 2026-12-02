#include <iostream>
#include <exception>

const size_t SIZE = 1024 + 1; // +1 за '\0'
const size_t ALPHABET_SIZE = 26;

int main() {
	char str[SIZE] = "";
	size_t alphabet[ALPHABET_SIZE]{ 0 };
	std::cin.getline(str, SIZE);

	for (const char* temp = str; *temp; temp++) {
		if (*temp < 'a' || *temp > 'z') {
			throw std::exception("Invalid input!"); // std::invalid_argument
		}
		alphabet[*temp - 'a']++;
	}

	for (size_t i = 0; i < ALPHABET_SIZE; i++) {
		if (alphabet[i] > 0) {
			std::cout << (char)('a' + i) << ": " << alphabet[i] << std::endl;
		}
	}
	return 0;
}
