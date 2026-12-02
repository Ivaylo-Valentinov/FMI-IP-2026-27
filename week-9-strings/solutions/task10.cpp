#include <iostream>

const int MAX_SIZE = 1024 + 1;

bool match_string_with_scheme(const char* string, const char* scheme) {
  // Последната срещната '*' в схемата и позицията в низа, от която тя започва да "поглъща" символи
  const char* last_asterisk = nullptr;
  const char* asterisk_match = nullptr;

  while (*string != '\0') {
    if (*scheme == '*') {
      // Първо опитваме '*' да погълне 0 символа
      last_asterisk = scheme;
      asterisk_match = string;
      scheme++;
    }
    else if (*scheme == '?' || *scheme == *string) {
      scheme++;
      string++;
    }
    else if (last_asterisk) {
      // Разминаване - последната '*' поглъща още един символ и пробваме отново след нея.
      // Връщаме и позицията в низа, иначе бихме пропуснали съвпадения (напр. "aab" и "*ab").
      asterisk_match++;
      string = asterisk_match;
      scheme = last_asterisk + 1;
    }
    else {
      return false;
    }
  }

  // Низът свърши - остатъкът от схемата трябва да е само от '*'
  while (*scheme == '*') {
    scheme++;
  }
  return *scheme == '\0';
}

int main() {
  char string[MAX_SIZE] = "", scheme[MAX_SIZE] = "";

  std::cout << "Scheme: ";
  std::cin.getline(scheme, MAX_SIZE);
  std::cout << "String: ";
  std::cin.getline(string, MAX_SIZE);

  std::cout << std::boolalpha << match_string_with_scheme(string, scheme) << std::endl;
  return 0;
}
