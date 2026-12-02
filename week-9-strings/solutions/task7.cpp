#define _CRT_SECURE_NO_WARNINGS
#include <iostream>
#include <cstring>
const int MAX_SIZE = 1024;

int find_first_occurrence(const char* arr, const char* target) {
    int i = 0;
    int target_length = strlen(target), string_length = strlen(arr);
    while(*arr != '\0' && strncmp(arr, target, target_length) != 0) {
        arr++;
        i++;
    }
    if (i >= string_length) {
        return -1;
    }
    return i;
}

// Връща false, ако резултатът (заедно с '\0') не се побира в result_size символа
bool replace(const char* string, const char* substring, const char* replacement, char* result, size_t result_size) {
    size_t substring_len = strlen(substring), replacement_len = strlen(replacement);
    size_t written = 0;

    // Празният подниз "се среща" навсякъде и би довел до безкраен цикъл, затова не заменяме нищо
    int index = substring_len == 0 ? -1 : find_first_occurrence(string, substring);

    while(index != -1) {
        if (written + index + replacement_len >= result_size) {
            return false;
        }
        strncpy(result + written, string, index);
        written += index;
        string += index;

        strncpy(result + written, replacement, replacement_len);
        written += replacement_len;
        string += substring_len;

        index = find_first_occurrence(string, substring);
    }

    // strncpy не слага '\0', затова последното копиране е със strcpy
    if (written + strlen(string) >= result_size) {
        return false;
    }
    strcpy(result + written, string);
    return true;
}

int main() {
    char string[MAX_SIZE] = "asdfgsdhasdqwesd", substring[MAX_SIZE] = "sd", replacement[MAX_SIZE] = "123", result[MAX_SIZE];

    if (replace(string, substring, replacement, result, MAX_SIZE)) {
        std::cout << result << std::endl;
    }
    else {
        std::cout << "Result does not fit in the buffer!" << std::endl;
    }
    return 0;
}
