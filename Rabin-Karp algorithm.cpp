#include <iostream>
#include <string>
#include <vector>

int find_substring_light_rabin_karp(const std::string& text, const std::string& pattern) 
{
    if (pattern.empty()) 
    {
        return 0;
    }
    if (text.length() < pattern.length()) 
    {
        return -1;
    }

    int n = text.length();
    int m = pattern.length();

    for (int i = 0; i <= n - m; ++i) 
    {
        int j;
        for (j = 0; j < m; ++j) 
        {
            if (text[i + j] != pattern[j]) 
            {
                break;
            }
        }

        if (j == m) 
        {
            return i;
        }
    }

    return -1;
}

int main() {
    std::string main_string;
    std::string sub_string;

    std::cout << "--- Light Rabin-Karp Substring Search ---" << std::endl;

    std::cout << "Enter the main string: ";
    std::getline(std::cin, main_string);

    std::cout << "\n--- Enter substrings to find (type 'exit' to quit) ---" << std::endl;

    while (true) 
    {
        std::cout << "> ";
        std::getline(std::cin, sub_string);

        if (sub_string == "exit") 
        {
            int exit_index = find_substring_light_rabin_karp(main_string, sub_string);
            if (exit_index != -1) 
            {
                std::cout << "Substring 'exit' found at index: " << exit_index << std::endl;
            }
            else 
            {
                std::cout << "Substring 'exit' not found in the main string." << std::endl;
            }
            break;
        }

        int index = find_substring_light_rabin_karp(main_string, sub_string);

        if (index != -1) 
        {
            std::cout << "Substring '" << sub_string << "' found at index: " << index << std::endl;
        }
        else 
        {
            std::cout << "Substring '" << sub_string << "' not found in the main string." << std::endl;
        }
    }

    return 0;
}