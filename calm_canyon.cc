#include "calm_canyon.hh"

void trap_rain_water_two_pointers() {
    std::vector<int> height = {0, 1, 0, 2, 1, 0, 1, 3, 2, 1, 2, 1};
    int left = 0, right = static_cast<int>(height.size()) - 1;
    int left_max = 0, right_max = 0, water = 0;
    while (left < right) {
        if (height[left] < height[right]) {
            if (height[left] >= left_max) left_max = height[left]; else water += left_max - height[left];
            left++;
        } else {
            if (height[right] >= right_max) right_max = height[right]; else water += right_max - height[right];
            right--;
        }
    }
    int result = water;
    (void)result;
}

void count_chebyshev_ring_points() {
    int radius = 3;
    int ring = 0;
    int disk = 0;
    for (int x = -radius; x <= radius; ++x) {
        for (int y = -radius; y <= radius; ++y) {
            int ax = x < 0 ? -x : x;
            int ay = y < 0 ? -y : y;
            int cheb = ax > ay ? ax : ay;
            if (cheb == radius) ++ring;
            ++disk;
        }
    }
    int result = ring * 100 + disk;
    (void)result;
}

void locate_highest_set_bit() {
    unsigned int value = 0x002A5C10u;
    int position = -1;
    unsigned int scan = value;
    while (scan != 0u) {
        scan >>= 1;
        ++position;
    }
    int result = position;
    (void)result;
}

void hash_jenkins_oaat() {
    std::string key = "jenkins";
    unsigned int hash = 0u;
    for (char ch : key) {
        hash += static_cast<unsigned char>(ch);
        hash += hash << 10;
        hash ^= hash >> 6;
    }
    hash += hash << 3;
    hash ^= hash >> 11;
    hash += hash << 15;
    unsigned int result = hash;
    (void)result;
}

void simplify_path_segments_stack() {
    std::string path = "/home//foo/./bar/../baz/";
    std::vector<std::string> dirs;
    std::size_t i = 1;
    while (i <= path.size()) {
        std::size_t j = path.find('/', i);
        if (j == std::string::npos) j = path.size();
        std::string seg = path.substr(i, j - i);
        if (seg == "..") { if (!dirs.empty()) dirs.pop_back(); }
        else if (!seg.empty() && seg != ".") dirs.push_back(seg);
        i = j + 1;
    }
    std::string simple;
    for (const auto& d : dirs) simple += "/" + d;
    if (simple.empty()) simple = "/";
    (void)simple;
}

void flip_matrix_horizontally() {
    std::vector<std::string> image = {"#..#.", ".##..", "..#.#", "####."};
    for (std::string& row : image) {
        std::size_t l = 0, r = row.size() - 1;
        while (l < r) std::swap(row[l++], row[r--]);
    }
    int score = 0;
    for (std::size_t r = 0; r < image.size(); ++r)
        for (std::size_t c = 0; c < image[r].size(); ++c)
            if (image[r][c] == '#') score += static_cast<int>((r + 1) * (c + 1));
    int result = score;
    (void)result;
}

void fit_linear_regression_slope() {
    std::vector<double> x = {0.0, 1.0, 2.0, 3.0, 4.0, 5.0};
    std::vector<double> y = {1.2, 2.8, 4.5, 6.1, 8.3, 9.7};
    double n = static_cast<double>(x.size());
    double sx = 0.0, sy = 0.0, sxy = 0.0, sxx = 0.0;
    for (std::size_t i = 0; i < x.size(); ++i) {
        sx += x[i]; sy += y[i]; sxy += x[i] * y[i]; sxx += x[i] * x[i];
    }
    double denominator = n * sxx - sx * sx;
    double slope = denominator != 0.0 ? (n * sxy - sx * sy) / denominator : 0.0;
    (void)slope;
}

void pick_max() {
    int a = 17, b = 42, c = 8;
    int m = a;
    if (b > m) m = b;
    if (c > m) m = c;
    (void)m;
}

void iterate_newton_cube_root() {
    double value = 1000.5;
    double x = value / 3.0;
    int iterations = 0;
    while (iterations < 50) {
        double next = (2.0 * x + value / (x * x)) / 3.0;
        ++iterations;
        if (next == x) break;
        x = next;
    }
    (void)x;
    (void)iterations;
}

void simulate_clock_page_replacement() {
    const int frames_count = 3;
    std::vector<int> frames(frames_count, -1);
    std::vector<bool> referenced(frames_count, false);
    int hand = 0, faults = 0;
    for (int page : {1, 2, 3, 4, 1, 2, 5, 1, 2, 3, 4, 5}) {
        int slot = -1;
        for (int i = 0; i < frames_count; ++i) if (frames[i] == page) slot = i;
        if (slot >= 0) { referenced[slot] = true; continue; }
        faults++;
        while (frames[hand] != -1 && referenced[hand]) { referenced[hand] = false; hand = (hand + 1) % frames_count; }
        frames[hand] = page;
        referenced[hand] = true;
        hand = (hand + 1) % frames_count;
    }
    int result = faults;
    (void)result;
}

void count_vowel_substrings_of_length() {
    std::string word = "aeiouuaeiou";
    const std::string vowels = "aeiou";
    int qualifying = 0;
    for (std::size_t start = 0; start < word.size(); ++start) {
        bool seen[5] = {false, false, false, false, false};
        for (std::size_t end = start; end < word.size(); ++end) {
            std::size_t v = vowels.find(word[end]);
            if (v == std::string::npos) break;
            seen[v] = true;
            if (seen[0] && seen[1] && seen[2] && seen[3] && seen[4]) ++qualifying;
        }
    }
    (void)qualifying;
}

void valid_palindrome_one_removal() {
    std::string s = "abca";
    auto is_pal = [&](std::size_t l, std::size_t r) {
        while (l < r) { if (s[l] != s[r]) return false; ++l; --r; }
        return true;
    };
    bool ok = true;
    std::size_t l = 0, r = s.size() - 1;
    while (l < r) {
        if (s[l] != s[r]) { ok = is_pal(l + 1, r) || is_pal(l, r - 1); break; }
        ++l;
        --r;
    }
    (void)ok;
}
