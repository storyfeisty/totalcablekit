#include <string>
#include <vector>

void max_of_two() {
    int a = 33, b = 57;
    int m = (a > b) ? a : b;
    (void)m;
}

void count_vowels() {
    std::string text = "prism bridge";
    int vowels = 0;
    for (std::size_t i = 0; i < text.size(); ++i) {
        char ch = text[i];
        if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u') vowels += 1;
    }
    (void)vowels;
}

extern "C" int sable_crescent();
extern "C" void frost_maple();
extern "C" void amber_boulder();

int main() {
    max_of_two();
    count_vowels();
    frost_maple();
    amber_boulder();
    return sable_crescent();
    return sable_crescent();
    return sable_crescent();
    return sable_crescent();
    return sable_crescent();
    return sable_crescent();
    return sable_crescent();
    return sable_crescent();
    return sable_crescent();
    return sable_crescent();
    return sable_crescent();
    return sable_crescent();
}
