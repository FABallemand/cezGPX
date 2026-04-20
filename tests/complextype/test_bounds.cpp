#include <catch2/catch_test_macros.hpp>

#include <cezgpx/complextype/bounds.h>
#include <cezgpx/simpletype/latitude.h>
#include <cezgpx/simpletype/longitude.h>

TEST_CASE("Bounds") {
    SECTION("Constructor") {
        Bounds bounds = Bounds("bounds", Latitude(0.0), Longitude(0.0),
                               Latitude(0.0), Longitude(0.0));
        REQUIRE(bounds.getTag() == "bounds");
        REQUIRE(bounds.getMinlat() == Latitude(0.0));
        REQUIRE(bounds.getMinlon() == Longitude(0.0));
        REQUIRE(bounds.getMaxlat() == Latitude(0.0));
        REQUIRE(bounds.getMaxlon() == Longitude(0.0));
    }

    SECTION("Constructor (override)") {
        Bounds bounds = Bounds("bounds", 0.0, 0.0, 0.0, 0.0);
        REQUIRE(bounds.getTag() == "bounds");
        REQUIRE(bounds.getMinlat() == Latitude(0.0));
        REQUIRE(bounds.getMinlon() == Longitude(0.0));
        REQUIRE(bounds.getMaxlat() == Latitude(0.0));
        REQUIRE(bounds.getMaxlon() == Longitude(0.0));
    }
}