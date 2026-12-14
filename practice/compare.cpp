#include <cassert>
#include <map>
#include <unordered_set>
#include <vector>
using namespace std;
#include "../Data Structures & Algorithms/duplicate-integer/submission-0.cpp"

// Stop on the first repeated value. Expected O(n) time and O(n) space.
bool has_duplicate(const vector<int>& values) {
    unordered_set<int> seen;
    for (int value : values) {
        if (!seen.insert(value).second) return true;
    }
    return false;
}

int main() {
    Solution submitted;
    for (auto values : vector<vector<int>>{{}, {1}, {-2, 0, 4}, {1, 1}, {3, 1, 3}}) {
        assert(has_duplicate(values) == submitted.hasDuplicate(values));
    }
}
