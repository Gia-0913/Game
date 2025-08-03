#include "Shuffle.h"
#include <algorithm>
#include <random>
#include <iostream>

Shuffle::Shuffle(int size) {
    for (int i = 1; i <= size; i++) {
        _vector.push_back(i);
    }
    do {
        reshuffle();
    } while (!is_solvable());
}

void Shuffle::reshuffle() {
    std::random_device rd;
    std::mt19937 g(rd());
    std::shuffle(_vector.begin(), _vector.end(), g);
}

int Shuffle::size() {
    return _vector.size();
}

int Shuffle::get_position(int index) {
    return _vector[index];
}

const std::vector<int>& Shuffle::get_vector() const {
    return _vector;
}

bool Shuffle::is_solvable() const {
    int inversions = 0;

    for (size_t i = 0; i < _vector.size(); ++i) {
        for (size_t j = i + 1; j < _vector.size(); ++j) {
            if (_vector[i] != 16 && _vector[j] != 16 && _vector[i] > _vector[j]) {
                ++inversions;
            }
        }
    }

    int blank_index = std::find(_vector.begin(), _vector.end(), 16) - _vector.begin();
    int row_from_top = blank_index / 4;
    int row_from_bottom = 4 - row_from_top;

    return (inversions + row_from_bottom) % 2 == 0;
}
