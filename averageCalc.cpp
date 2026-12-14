// Copyright (c) 2026 Kamche All rights reserved.
// .
// Created by: Your Kamche
// Date: Dec 14, 2026
// This program generates random numbers
// between 1 and 100
// using arrays
#include<iostream>
# include<random>

// Constants
const int MAX_ARRAY_SIZE = 10;
const int MIN_NUM = 0;
const int MAX_NUM = 100;

int main() {
    // Create an array
    int numbers[MAX_ARRAY_SIZE];

    // generate random numbers
    std::random_device rseed;
    std::mt19937 rgen(rseed());
    std::uniform_int_distribution<int> idist(MIN_NUM + 1, MAX_NUM);

    for (int i = 0; i < MAX_ARRAY_SIZE; i++) {
        numbers[i] = idist(rgen);
        std::cout << "The random number is : " << numbers[i] << std::endl;
    }
    // Display the generated numbers
    int total = 0;
    for (int i = 0; i < MAX_ARRAY_SIZE; i++) {
        total = numbers[i] + total;
    }
    float average = total * 1.0 / MAX_ARRAY_SIZE;

    // Display the average
    std::cout << "The average is: " << average << std::endl;
