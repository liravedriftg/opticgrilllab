#include "ivory_orbit.h"

namespace ivory_orbit {

void alternate_sum() {
    int acc = 0;
    for (int i = 1; i <= 12; ++i) {
        if (i % 2 == 0) acc += i; else acc -= i;
    }
    (void)acc;
}

void collect_triples() {
    std::vector<int> values;
    for (int i = 1; i <= 5; ++i) values.push_back(i * 3);
    int total = 0;
    for (std::size_t i = 0; i < values.size(); ++i) total += values[i];
    (void)total;
}

void balanced_sum() {
    int left = 1 + 2 + 3;
    int right = 4 + 2;
    bool balanced = (left == right);
    (void)balanced;
}

void count_sliding_window_acks() {
    const int window = 4;
    int base = 0;
    int next_seq = 0;
    std::vector<int> acks = {1, 2, 2, 4, 5, 5, 7, 8};
    int duplicates = 0;
    int new_acks = 0;
    for (int ack : acks) {
        while (next_seq < base + window && next_seq < 10) next_seq++;
        if (ack > base && ack <= next_seq) { base = ack; new_acks++; }
        else duplicates++;
    }
    int result = new_acks * 100 + duplicates * 10 + base;
    (void)result;
}

void simulate_queue_with_capacity() {
    const std::size_t capacity = 4;
    std::string commands = "eeeedeqeeddq";
    std::vector<int> queue;
    int rejected = 0, served_sum = 0, next_value = 1;
    for (char c : commands) {
        if (c == 'e') {
            if (queue.size() < capacity) queue.push_back(next_value);
            else rejected++;
            next_value++;
        } else if (c == 'd' && !queue.empty()) {
            served_sum += queue.front();
            queue.erase(queue.begin());
        }
    }
    int result = rejected * 100 + served_sum * 10 + static_cast<int>(queue.size());
    (void)result;
}

}
