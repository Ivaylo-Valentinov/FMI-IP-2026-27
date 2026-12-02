#include <iostream>

const size_t SIZE = 1024 + 1; // +1 за '\0'

void toUpper(char* str) {
	while (*str) {
		if (*str >= 'a' && *str <= 'z') {
			*str = *str - 'a' + 'A';
		}
		str++;
	}
}

int main() {
	char str[SIZE] = "";
	std::cin.getline(str, SIZE);

	toUpper(str);
	std::cout << str << std::endl;
	return 0;
}
