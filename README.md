# Prime number checker

A small C++ program that reads a whole number and says whether it is prime. I wrote it in September 2023 as a first-year programming exercise.

It uses trial division up to the square root of the number, so the check takes O(√n) steps.

```bash
g++ -std=c++17 -Wall -Wextra prime_checker.cpp -o prime_checker
./prime_checker
```

```
Masukkan Sembarang Bilangan: 7
Bilangan Prima
```

The prompts are in Indonesian: "Bilangan Prima" means prime, "Bukan Bilangan Prima" means not prime.
