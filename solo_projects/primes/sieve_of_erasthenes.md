## Calculating primes and doing some work on those

- how to calculate primes

- calculate primes using bitshifting


recursion
byte last digit ( if 1, could be prime, if 0, is a mult of 2)
can you recurse through a number and keep shifting the bits?


example

binary 1101
13

bit shift = 110 + 1 (store 1)

## Sieve of Erasthenes
- Generate an array of the numbers you wish to test (bool)[true]
- for i = 2,3,4 ... not exceeding sqrt(n) do...
if a(i) is true
    for j = i^2, i^2 + i, i^2 +2i, i^2 + 3i ... not exceeding n do
        set a(j) = false
    return all i such that A(i) is false

runtime: O(n log(log n)) time complexity given O(1) retrieval

