#include <iostream>
#include <string>
#include <vector>

int simple_string_hash(const std::string& str) 
{
    int hash_value = 0;
    for (char c : str) 
    {
        hash_value += static_cast<int>(c);
    }
    return hash_value;
}

int main() 
{
    std::string input_string;

    std::cout << "Enter a string to calculate its hash (type 'exit' to quit):" << std::endl;

    while (true) 
    {
        std::cout << "> ";
        std::cin >> input_string;

        if (input_string == "exit") 
        {
            int exit_hash = simple_string_hash(input_string);
            std::cout << "Hash for 'exit': " << exit_hash << std::endl;
            break;
        }

        int hash_result = simple_string_hash(input_string);
        std::cout << "Hash: " << hash_result << std::endl;
    }

    return 0;
}