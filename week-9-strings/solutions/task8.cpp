#include <iostream>
#include <cstring>

// Връща началния индекс на най-дългия подниз на inputString, съставен само от повторения на substring,
// а дължината му записва в maxLength. Ако такъв подниз няма, връща -1, а maxLength е 0.
int longestSubstring(const char* inputString, const char* substring, int& maxLength)
{
	maxLength = 0;
	if (inputString == nullptr || substring == nullptr)
		return -1;
	int lenInputString = strlen(inputString);
	int lenSubstring = strlen(substring);
	if (lenSubstring == 0 || lenInputString < lenSubstring)
		return -1;

	int maxIndex = -1;
	for (int i = 0; i <= lenInputString - lenSubstring; i++)
	{
		// Броим колко поредни копия на substring започват от позиция i.
		// Не прескачаме позиции след намерена поредица, защото по-дълга поредица
		// може да започва и по средата ѝ (напр. B = "ababaaba", C = "aba").
		int length = 0;
		while (i + length + lenSubstring <= lenInputString &&
			strncmp(inputString + i + length, substring, lenSubstring) == 0)
		{
			length += lenSubstring;
		}

		if (length > maxLength)
		{
			maxLength = length;
			maxIndex = i;
		}
	}
	return maxIndex;
}

int main()
{
	const int STRING_INITIAL_SIZE = 100 + 1; // +1 за '\0'
	char str[STRING_INITIAL_SIZE];
	char strSub[STRING_INITIAL_SIZE];
	std::cout << "B: ";
	std::cin.getline(str, STRING_INITIAL_SIZE);
	std::cout << "C: ";
	std::cin.getline(strSub, STRING_INITIAL_SIZE);

	int maxLength = 0;
	int index = longestSubstring(str, strSub, maxLength);
	std::cout << "Index: " << index << std::endl;
	std::cout << "Length: " << maxLength << std::endl;
	return 0;
}
