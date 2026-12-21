#include <string>
#include <vector>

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

extern "C" int sable_crescent();
extern "C" void frost_maple();
extern "C" void amber_boulder();

int main() {
    count_bresenham_line_points();
    binary_insertion_sort();
    count_integer_partitions();
    compute_geometric_mean();
    frost_maple();
    amber_boulder();
    return sable_crescent();
}
