#include <catch2/catch_test_macros.hpp>

#include <cezgpx/complextype/trkseg.h>

TEST_CASE("Trkseg") {
    SECTION("Constructor") {
        Trkseg trkseg = Trkseg("trkseg");
        REQUIRE(trkseg.getTag() == "trkseg");
    }
}