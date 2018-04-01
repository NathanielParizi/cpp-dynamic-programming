# Dynamic programming in C++

Reuse previous results for nonadjacent house values, unlimited coin change, and longest common subsequence of byte strings.

## Big O complexity

House Robber uses O(n) time and O(1) space. Coin change uses O((A+1)(d+1)) time and O(A+1) space. LCS uses O((m+1)(n+1)) time and O(min(m,n)+1) space.

## Run with C++17

```sh
c++ -std=c++17 demo.cpp -o demo
./demo
c++ -std=c++17 tests.cpp -o tests
./tests
```

Example output

```text
12
```
