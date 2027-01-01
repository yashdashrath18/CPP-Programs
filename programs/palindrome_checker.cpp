// Palindrome checker: is a phrase the same forwards and backwards?
// Concepts: strings, two pointers, character classification.
// Case, spaces and punctuation are ignored, so classic phrases work.
#include <cctype>
#include <iostream>
#include <string>
#include <vector>

bool isPalindrome(const std::string& text) {
    std::size_t left = 0;
    std::size_t right = text.size();
    while (left < right) {
        while (left < right &&
               !std::isalnum(static_cast<unsigned char>(text[left]))) {
            ++left;
        }
        while (left < right &&
               !std::isalnum(static_cast<unsigned char>(text[right - 1]))) {
            --right;
        }
        if (left >= right) break;
        char a = static_cast<char>(
            std::tolower(static_cast<unsigned char>(text[left])));
        char b = static_cast<char>(
            std::tolower(static_cast<unsigned char>(text[right - 1])));
        if (a != b) return false;
        ++left;
        --right;
    }
    return true;
}

int main() {
    const std::vector<std::string> phrases = {
        "Racecar",
        "A man, a plan, a canal: Panama",
        "No lemon, no melon",
        "Hello world",
        "12321",
        "12345",
    };
    for (const std::string& phrase : phrases) {
        std::cout << '"' << phrase << "\" -> "
                  << (isPalindrome(phrase) ? "palindrome" : "not a palindrome")
                  << '\n';
    }

    // Built-in checks: empty, punctuation-only, single char, mixed case.
    const bool ok = isPalindrome("") && isPalindrome("!!!") &&
                    isPalindrome("x") && isPalindrome("Madam") &&
                    !isPalindrome("Madame") && !isPalindrome("ab");
    std::cout << (ok ? "All checks passed.\n" : "Checks FAILED.\n");
    return ok ? 0 : 1;
}
