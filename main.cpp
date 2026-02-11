#include <iostream>
#include <cmath>
#include <vector>

int main () {
    const unsigned number_digits_count = 13;
    const unsigned base = 13;
    const unsigned half_digits_count = number_digits_count/2;

    std::vector<uint64_t> sums_count(half_digits_count*(base-1)+1, 0);

    unsigned max_number = 1;
    for(int i = 0; i < half_digits_count; ++i) {
        max_number *= base;
    }

    for (unsigned number = 0; number < max_number; ++number) { 
        unsigned num = number;                                                           
        unsigned sum = 0;
        while (num != 0) { 
            sum += num % base;
            num /= base;
        }

        ++sums_count[sum];
    }

    uint64_t beauty_count = 0;
    for (const auto & count : sums_count) {
        beauty_count += count*count;
    }
    beauty_count *= base;

    std::cout << beauty_count << std::endl;

    return 0;
}