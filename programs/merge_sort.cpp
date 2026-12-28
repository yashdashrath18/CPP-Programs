// Merge sort: divide the array in half, sort each half, then merge.
// Stable: equal values keep their original order.
// Time: O(n log n) in all cases, Space: O(n)
#include <cstddef>
#include <iostream>
#include <vector>

namespace {

void merge(std::vector<int>& values, std::vector<int>& scratch,
           std::size_t left, std::size_t mid, std::size_t right) {
    std::size_t i = left;
    std::size_t j = mid;
    std::size_t k = left;
    while (i < mid && j < right) {
        // Take from the left half on ties so the sort stays stable.
        scratch[k++] = (values[i] <= values[j]) ? values[i++] : values[j++];
    }
    while (i < mid) scratch[k++] = values[i++];
    while (j < right) scratch[k++] = values[j++];
    for (std::size_t t = left; t < right; ++t) values[t] = scratch[t];
}

void mergeSort(std::vector<int>& values, std::vector<int>& scratch,
               std::size_t left, std::size_t right) {
    if (right - left < 2) return;
    const std::size_t mid = left + (right - left) / 2;
    mergeSort(values, scratch, left, mid);
    mergeSort(values, scratch, mid, right);
    merge(values, scratch, left, mid, right);
}

void print(const std::vector<int>& values) {
    for (std::size_t i = 0; i < values.size(); ++i) {
        if (i > 0) std::cout << ' ';
        std::cout << values[i];
    }
    std::cout << '\n';
}

bool check(std::vector<int> input, const std::vector<int>& expected) {
    std::vector<int> scratch(input.size());
    mergeSort(input, scratch, 0, input.size());
    return input == expected;
}

}  // namespace

int main() {
    std::vector<int> values{38, 27, 43, 3, 9, 82, 10};
    std::cout << "Before: ";
    print(values);
    std::vector<int> scratch(values.size());
    mergeSort(values, scratch, 0, values.size());
    std::cout << "After:  ";
    print(values);

    const bool ok =
        check({}, {}) &&
        check({7}, {7}) &&
        check({5, 4, 3, 2, 1}, {1, 2, 3, 4, 5}) &&
        check({4, 4, -1, 0, 4}, {-1, 0, 4, 4, 4}) &&
        check({1, 2, 3}, {1, 2, 3});
    std::cout << (ok ? "All checks passed.\n" : "A check failed.\n");
    return ok ? 0 : 1;
}
