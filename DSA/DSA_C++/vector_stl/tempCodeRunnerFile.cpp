int main() {
        // Initialize a vector with some elements
        std::vector<int> numbers = {10, 20, 30, 40, 50};

        // Display the vector before pop_back()
        std::cout << "Before pop_back: ";
        for (int num : numbers) {
            std::cout << num << " ";
        }
        std::cout << std::endl;

        // Perform pop_back() operation
        numbers.pop_back();

        // Display the vector after pop_back()
        std::cout << "After pop_back: ";
        for (int num : numbers) {
            std::cout << num << " ";
        }
        std::cout << std::endl;

        return 0;
    }