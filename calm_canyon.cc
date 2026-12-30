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
