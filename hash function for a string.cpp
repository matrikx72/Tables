#include <iostream>
#include <string>
#include <vector>
#include <cmath>
#include <limits>

using HashType = uint64_t;

HashType real_string_hash(const std::string& str, int p, int n) 
{
    HashType hash_value = 0;
    HashType p_pow = 1;

    if (n <= 1) 
    {
        std::cerr << "Warning: Modulus n should be greater than 1 for meaningful hashing." << std::endl;
        n = 2;
    }

    for (char c : str) 
    {
        hash_value = (hash_value + (static_cast<HashType>(c) * p_pow) % n) % n;
        p_pow = (p_pow * p) % n;
    }

    return hash_value;
}

int main() 
{
    int p_base;
    int n_mod;
    std::string input_string;

    std::cout << "--- Real String Hash Calculation ---" << std::endl;

    std::cout << "Enter a prime number p (e.g., 31, 53): ";
    std::cin >> p_base;

    std::cout << "Enter a modulus n (e.g., 1000000007, or experiment with n < 5): ";
    std::cin >> n_mod;

    if (p_base <= 1) 
    {
        std::cerr << "Warning: p should ideally be a prime number greater than 1 for better distribution." << std::endl;
    }
    if (n_mod <= 1) 
    {
        std::cerr << "Warning: Modulus n should be greater than 1. Using n = 2 for demonstration if n <= 1 was entered." << std::endl;
        if (n_mod <= 1) n_mod = 2;
    }

    std::cout << "\n--- Start hashing. Type 'exit' to quit. ---" << std::endl;

    while (true) 
    {
        std::cout << "> ";
        std::cin >> input_string;

        if (input_string == "exit")
        {
            HashType exit_hash = real_string_hash(input_string, p_base, n_mod);
            std::cout << "Hash for 'exit' (p=" << p_base << ", n=" << n_mod << "): " << exit_hash << std::endl;
            break;
        }

        HashType hash_result = real_string_hash(input_string, p_base, n_mod);
        std::cout << "Hash (p=" << p_base << ", n=" << n_mod << "): " << hash_result << std::endl;
    }

    return 0;
}