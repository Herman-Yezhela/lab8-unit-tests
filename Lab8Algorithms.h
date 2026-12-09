#pragma once

#include <vector>
#include <stdexcept>
#include <limits>

class Lab8Algorithms {
public:
    // 1. Пошук мінімального елементу масиву позитивних чисел
    static int findMinPositive(const std::vector<int>& arr) {
        if (arr.empty()) {
            throw std::invalid_argument("Масив не може бути порожнім");
        }
        int minVal = std::numeric_limits<int>::max();
        for (int item : arr) {
            if (item <= 0) {
                throw std::invalid_argument("Масив повинен містити лише позитивні числа");
            }
            if (item < minVal) {
                minVal = item;
            }
        }
        return minVal;
    }

    // 2. Розрахунок суми елементів масиву лише з від'ємних чисел
    static int sumNegativeArray(const std::vector<int>& arr) {
        if (arr.empty()) {
            throw std::invalid_argument("Масив не може бути порожнім");
        }
        int sum = 0;
        for (int item : arr) {
            if (item >= 0) {
                throw std::invalid_argument("Масив повинен містити лише від'ємні числа");
            }
            sum += item;
        }
        return sum;
    }

    // 3. Розрахунок N-го елементу послідовності Фібоначчі
    static long long fibonacci(int n) {
        if (n < 0) {
            throw std::invalid_argument("Індекс N не може бути від'ємним");
        }
        if (n == 0) return 0;
        if (n == 1) return 1;

        long long prev = 0;
        long long curr = 1;
        for (int i = 2; i <= n; ++i) {
            long long next = prev + curr;
            prev = curr;
            curr = next;
        }
        return curr;
    }

    // 4. Розрахунок сили струму на ділянці кола (I = U / R)
    static double calculateCurrent(double voltage, double resistance) {
        if (resistance <= 0.0) {
            throw std::invalid_argument("Опір повинен бути більшим за 0");
        }
        return voltage / resistance;
    }
};