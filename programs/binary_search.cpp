// Binary search on a sorted array.
// Returns the index of the target, or -1 when it is not present.
// Time: O(log n), Space: O(1)
#include <iostream>
#include <vector>

int binarySearch(const std::vector<int>& values, int target) {
    int low = 0;
    int high = static_cast<int>(values.size()) - 1;
    while (low <= high) {
        int mid = low + (high - low) / 2;
        if (values[mid] == target) return mid;
        if (values[mid] < target) low = mid + 1;
        else high = mid - 1;
    }
    return -1;
}

int main() {
    const std::vector<int> values{2, 5, 8, 12, 16, 23, 38, 56, 72, 91};
    const int targets[] = {23, 2, 91, 7};
    for (int target : targets) {
        std::cout << target << " -> index " << binarySearch(values, target) << '\n';
    }
    return 0;
}
