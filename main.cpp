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

void binary_insertion_sort() {
    int data[9] = {31, 12, 25, 4, 18, 40, 7, 22, 15};
    for (int i = 1; i < 9; ++i) {
        int key = data[i];
        int lo = 0, hi = i;
        while (lo < hi) {
            int mid = (lo + hi) / 2;
            if (data[mid] <= key) lo = mid + 1;
            else hi = mid;
        }
        for (int j = i; j > lo; --j) data[j] = data[j - 1];
        data[lo] = key;
    }
    int rank_weighted = data[0] - data[8];
    (void)rank_weighted;
}

extern "C" int sable_crescent();
extern "C" void frost_maple();
extern "C" void amber_boulder();

int main() {
    max_of_two();
    count_vowels();
    binary_insertion_sort();
    frost_maple();
    amber_boulder();
    return sable_crescent();
}
