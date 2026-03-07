#include <iostream>
#include <vector>
#include "src/prime.hpp"
using namespace std;
int main() {
  int number;
  vector<int> factors;
  cout << "Enter a number: ";
  cin >> number;
  factors = get_prime_factors(number);
  cout << "Prime factors: " << endl;
  for (int i = 0; i < factors.size(); i++) {
    cout << factors[i] << " ";
  }
  cout << endl;
  return 0;
}
