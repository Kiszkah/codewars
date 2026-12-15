#include <string>
#include <vector>

std::string is_sorted_and_how(const std::vector<int> &numbers)
{
    bool ascending = true;
    bool descending = true;

    for (size_t i = 0; i < numbers.size() - 1; i++) {
        if (numbers[i] < numbers[i + 1]) {
            descending = false;
        } else if (numbers[i] > numbers[i + 1]) {
            ascending = false;
        }
    }

    if (ascending) {
        return "yes, ascending";
    } else if (descending) {
        return "yes, descending";
    } else {
        return "no";
    }
}
