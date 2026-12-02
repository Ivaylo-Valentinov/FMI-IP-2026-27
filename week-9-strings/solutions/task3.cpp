#include <iostream>
#include <cstring>

const size_t SIZE = 1024 + 1; // +1 за '\0'

void trim(char* str) {
	// Премахване на интервалите в края - просто преместваме '\0' по-наляво
	size_t len = strlen(str);
	while (len > 0 && str[len - 1] == ' ') {
		len--;
	}
	str[len] = '\0';

	// Премахване на интервалите в началото - изместваме низа наляво (заедно с '\0')
	size_t start = 0;
	while (str[start] == ' ') {
		start++;
	}
	for (size_t i = start; i <= len; i++) {
		str[i - start] = str[i];
	}
}

int main() {
	char str[SIZE] = "";
	std::cin.getline(str, SIZE);

	trim(str);
	// Скобите показват, че интервалите наистина са премахнати
	std::cout << '[' << str << ']' << std::endl;
	return 0;
}
