#include <catch2/catch_test_macros.hpp>
#include <catch2/benchmark/catch_benchmark.hpp>
#include <catch2/benchmark/catch_constructor.hpp>
#include <catch2/generators/catch_generators_range.hpp>

#include "../src/prime.hpp"

TEST_CASE("Prime factors of numbers") {
    vector<int> result;
    result = get_prime_factors(12);
    REQUIRE(result == vector<int>{2,2,3});

    result = get_prime_factors(10);
    REQUIRE(result == vector<int>{2,5});

    result = get_prime_factors(7);
    REQUIRE(result == vector<int>{7});
}