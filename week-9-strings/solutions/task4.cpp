#include <iostream>

const size_t SIZE = 1024 + 1; // +1 за '\0'

bool isWhitespace(char c) {
	return c == ' ' || c == '\t' || c == '\n' || c == '\v' || c == '\f' || c == '\r';
}

int main() {
	char str[SIZE] = "";
	std::cin.getline(str, SIZE);

	// Броим началата на думите - символ, който не е whitespace,
	// намиращ се в началото на низа или след whitespace.
	size_t words = 0;
	for (size_t i = 0; str[i] != '\0'; i++)
	{
		if (!isWhitespace(str[i]) && (i == 0 || isWhitespace(str[i - 1]))) {
			words++;
		}
	}

	std::cout << words << std::endl;
	return 0;
}
