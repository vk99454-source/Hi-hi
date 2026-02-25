#include <string>

int strcmp_case_insensitive(std::string s1, std::string s2) {
    for (int i = 0; i < s1.length(); i++) {
        s1[i] = std::toupper(s1[i]);
    }
    for (int i = 0; i < s2.length(); i++) {
        s2[i] = std::toupper(s2[i]);
    }
    if (s1 == s2) {
        return 0;
    }
     if (s1 < s2) {
         return 1;
     }
    if (s1 > s2) {
        return -1;
    }



}
