#include "ivory_orbit.h"

extern "C" int radiant_hollow();
extern "C" void ivory_signal();
extern "C" void cedar_boulder();

int main() {
    ivory_orbit::alternate_sum();
    ivory_orbit::collect_triples();
    ivory_orbit::balanced_sum();
    ivory_orbit::count_sliding_window_acks();
    ivory_orbit::simulate_queue_with_capacity();
    ivory_orbit::compute_percentile_rank();
    ivory_orbit::interleave_morton_2d();
    ivory_orbit::deinterleave_morton_x();
    ivory_orbit::generate_jacobsthal_lucas();
    ivory_orbit::solve_chinese_remainder_pair();
    ivory_orbit::buddy_strings_swap_check();
    ivory_orbit::compute_crc_nibble_table();
    ivory_orbit::largest_union_find_group();
    ivory_signal();
    cedar_boulder();
    return radiant_hollow();
}
