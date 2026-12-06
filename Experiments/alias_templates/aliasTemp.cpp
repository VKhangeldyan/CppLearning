#include <vector>

template<typename T>
using Vec = std::vector<T>;

int main() {

    Vec<int> nums{1, 2, 3};
    Vec<double> vals{2.3, 4.5};

    return 0;
}