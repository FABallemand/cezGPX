#include <catch2/catch_test_macros.hpp>

#include <cezgpx/complextype/pt.h>
#include <cezgpx/simpletype/latitude.h>
#include <cezgpx/simpletype/longitude.h>

#include <ctime>

TEST_CASE("Pt") {
    SECTION("Constructor") {
        time_t timestamp;
        time(&timestamp);
        Pt pt = Pt("pt", Latitude(0.0), Longitude(0.0), 0.0, timestamp);
        REQUIRE(pt.getTag() == "pt");
        REQUIRE(pt.getLat() == Latitude(0.0));
        REQUIRE(pt.getLon() == Longitude(0.0));
        REQUIRE(pt.getEle() == 0.0);
        REQUIRE(difftime(pt.getTime(), timestamp) == 0.0);
    }
}