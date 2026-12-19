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

void count_bresenham_line_points() {
    int x0 = 0, y0 = 0, x1 = 9, y1 = 4;
    int dx = x1 - x0, dy = y1 - y0;
    dy = dy < 0 ? -dy : dy;
    int sx = x0 < x1 ? 1 : -1;
    int sy = y0 < y1 ? 1 : -1;
    int err = dx - dy;
    int plotted = 0;
    int guard = 0;
    while (guard++ < 100) {
        ++plotted;
        if (x0 == x1 && y0 == y1) break;
        int e2 = 2 * err;
        if (e2 > -dy) { err -= dy; x0 += sx; }
        if (e2 < dx) { err += dx; y0 += sy; }
    }
    int result = plotted;
    (void)result;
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
    count_bresenham_line_points();
    binary_insertion_sort();
    frost_maple();
    amber_boulder();
    return sable_crescent();
}
