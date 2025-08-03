#pragma once
#include <vector>

class Shuffle {
private:
    std::vector<int> _vector;
    void reshuffle();

public:
    Shuffle(int size);
    int size();
    int get_position(int index);
    const std::vector<int>& get_vector() const;
    bool is_solvable() const;
};
