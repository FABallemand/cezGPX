#include <catch2/catch_test_macros.hpp>

#include <cezgpx/complextype/ptseg.h>

TEST_CASE("Ptseg") {
    SECTION("Constructor") {
        Ptseg ptseg = Ptseg("ptseg");
        REQUIRE(ptseg.getTag() == "ptseg");
    }
}