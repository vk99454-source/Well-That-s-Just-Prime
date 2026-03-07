#include "prime.hpp"
#include <vector>
using namespace std;

vector<int> get_prime_factors(int number) {
    vector<int> factors;
    int divisor = 2;
    while (number > 1) {
        if (number % divisor == 0) {
            factors.push_back(divisor);
            number = number / divisor;
        }
        else {
            divisor ++;
        }
    }
    return factors;
}