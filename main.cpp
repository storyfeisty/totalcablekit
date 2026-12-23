#include <string>
#include <vector>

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

void count_integer_partitions() {
    const int n = 40;
    std::vector<long long> p(n + 1, 0);
    p[0] = 1;
    for (int part = 1; part <= n; ++part) {
        for (int total = part; total <= n; ++total) p[static_cast<std::size_t>(total)] += p[static_cast<std::size_t>(total - part)];
    }
    (void)p[n];
}

void compute_geometric_mean() {
    std::vector<double> factors = {1.5, 2.0, 0.8, 3.2, 1.1};
    double log_sum = 0.0;
    for (double f : factors) {
        if (f <= 0.0) continue;
        double y = (f - 1.0) / (f + 1.0), term = y, ln = 0.0;
        for (int k = 0; k < 40; ++k) { ln += term / (2 * k + 1); term *= y * y; }
        log_sum += 2.0 * ln;
    }
    double mean_log = log_sum / static_cast<double>(factors.size());
    double geo = 1.0, term = 1.0;
    for (int k = 1; k <= 30; ++k) { term *= mean_log / k; geo += term; }
    (void)geo;
}

void kmp_prefix_table_build() {
    std::string pattern = "ababaca";
    std::vector<int> lps(pattern.size(), 0);
    int len = 0;
    for (std::size_t i = 1; i < pattern.size();) {
        if (pattern[i] == pattern[static_cast<std::size_t>(len)]) {
            lps[i++] = ++len;
        } else if (len != 0) {
            len = lps[static_cast<std::size_t>(len - 1)];
        } else {
            lps[i++] = 0;
        }
    }
    int lps_sum = 0;
    for (int v : lps) lps_sum += v;
    (void)lps_sum;
}

void maximum_repeating_substring_k() {
    std::string sequence = "ababc", word = "ab";
    int k = 0;
    std::string repeated;
    while (repeated.size() + word.size() <= sequence.size() + word.size()) {
        repeated += word;
        if (sequence.find(repeated) == std::string::npos) break;
        ++k;
    }
    (void)k;
}

void keyboard_row_words_filter() {
    std::vector<std::string> words = {"Hello", "Alaska", "Dad", "Peace", "qwerty"};
    const std::string rows[3] = {"qwertyuiop", "asdfghjkl", "zxcvbnm"};
    std::vector<std::string> same_row;
    for (const auto& w : words) {
        int row_mask = 0;
        for (char c : w) {
            char lower = (c >= 'A' && c <= 'Z') ? static_cast<char>(c + 32) : c;
            for (int r = 0; r < 3; ++r) if (rows[r].find(lower) != std::string::npos) row_mask |= 1 << r;
        }
        if (row_mask == 1 || row_mask == 2 || row_mask == 4) same_row.push_back(w);
    }
    (void)same_row.size();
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

void compute_sample_standard_deviation() {
    double data[] = {12.0, 15.5, 11.0, 18.2, 14.7, 16.3};
    std::size_t n = sizeof(data) / sizeof(data[0]);
    double sum = 0.0;
    for (std::size_t i = 0; i < n; ++i) sum += data[i];
    double mean = sum / static_cast<double>(n);
    double m2 = 0.0;
    for (std::size_t i = 0; i < n; ++i) m2 += (data[i] - mean) * (data[i] - mean);
    double variance = m2 / static_cast<double>(n - 1);
    double sd = variance;
    for (int it = 0; it < 25; ++it) sd = 0.5 * (sd + variance / sd);
    (void)sd;
}

extern "C" int sable_crescent();
extern "C" void frost_maple();
extern "C" void amber_boulder();

int main() {
    binary_insertion_sort();
    count_integer_partitions();
    compute_geometric_mean();
    kmp_prefix_table_build();
    maximum_repeating_substring_k();
    keyboard_row_words_filter();
    count_bresenham_line_points();
    compute_sample_standard_deviation();
    frost_maple();
    amber_boulder();
    return sable_crescent();
}
