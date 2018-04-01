#include "solution.hpp"
#include <cassert>

int main() {
    using namespace practice;
    assert(rob({2,7,9,3,1})==12);
    assert(minimum_coins({1,3,4},6)==2 && minimum_coins({2},3)==-1);
    assert(lcs("abcde","ace")==3);
}
