

int main() {

    int num = 9;
    int& ref = num;

    auto first = ref; // int
    decltype(auto) second = ref; // int&

    decltype(auto) a = num; // int
    decltype(auto) b = (num); // int&

    return 0;
}