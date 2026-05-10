#include <iostream>
#include <array>
#include <algorithm>
using namespace std;

void print_array(const array<int, 10>& arr) {
    for (int n : arr) {
        cout << n << " ";
    }
    cout << endl;
}

void scramble(array<int, 10>& arr) {
    arr = {5, 7, 4, 2, 8, 6, 1, 9, 0, 3};
}

int main() {
    array<int, 10> numbers;
    scramble(numbers);

    cout << "Original: ";
    print_array(numbers);

    scramble(numbers);
    sort(numbers.begin(), numbers.end());
    cout << "Default sort: ";
    print_array(numbers);

    scramble(numbers);
    sort(numbers.begin(), numbers.end(), greater<int>());
    cout << "Greater: ";
    print_array(numbers);

    scramble(numbers);
    sort(numbers.begin(), numbers.end(), less<int>());
    cout << "Less: ";
    print_array(numbers);

    scramble(numbers);
    sort(numbers.begin(), numbers.end(), [](int a, int b) { return a > b; });
    cout << "Lambda greater: ";
    print_array(numbers);

    scramble(numbers);
    sort(numbers.begin(), numbers.end(), [](int a, int b) { return a < b; });
    cout << "Lambda less: ";
    print_array(numbers);

    scramble(numbers);
    struct CustomLess {
        bool operator()(int a, int b) const { return a < b; }
    } custom_less;

    sort(numbers.begin(), numbers.end(), custom_less);
    cout << "Struct less: ";
    print_array(numbers);

    scramble(numbers);
    struct CustomGreater {
        bool operator()(int a, int b) const { return a > b; }
    } custom_greater;

    sort(numbers.begin(), numbers.end(), custom_greater);
    cout << "Struct greater: ";
    print_array(numbers);

    return 0;
}
