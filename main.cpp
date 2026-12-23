#include "ivory_orbit.h"

extern "C" int radiant_hollow();
extern "C" void ivory_signal();
extern "C" void cedar_boulder();

int main() {
    ivory_orbit::alternate_sum();
    ivory_orbit::collect_triples();
    ivory_orbit::balanced_sum();
    ivory_signal();
    cedar_boulder();
    return radiant_hollow();
}
