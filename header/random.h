#ifndef RANDOM_UTIL_H
#define RANDOM_UTIL_H

// Both these includes allow for a better random
#include <random>
#include <algorithm>

class random_util {
    private:
        // Inline static makes it so that all uses of these variables use the same memory address
        inline static std::random_device rand_dev{}; // Gets a random number using hardware entropy
        inline static std::mt19937 generator{rand_dev()}; // Seeds the generator with hardware value
    public:
        static int getRandom(int min, int max) {
            std::uniform_int_distribution<int> distribution(min, max); // Makes it so that each number in range has equal chances
            return distribution(generator); // Maps the random number into the given range
        }
        static std::mt19937& getShuffle() { return generator; }
};

#endif // RANDOM_UTIL_H