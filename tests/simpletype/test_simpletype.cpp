#include <catch2/catch_test_macros.hpp>
#include <cezgpx/simpletype/degrees.h>
#include <cezgpx/simpletype/dgpsstation.h>
#include <cezgpx/simpletype/fix.h>
#include <cezgpx/simpletype/latitude.h>
#include <cezgpx/simpletype/longitude.h>

TEST_CASE("Degrees") {
    SECTION("Constructor") {
        SECTION("Correct range") {
            REQUIRE(Degrees(0.0f).get() == 0.0f);
            REQUIRE(Degrees(180.0f).get() == 180.0f);
        }
        SECTION("Incorrect range") {
            REQUIRE(Degrees(360.0f).get() == 0.0f);
            REQUIRE(Degrees(540.0f).get() == 180.0f);
        }
    }
    SECTION("Operator==") {
        REQUIRE((Degrees(0.0f) == Degrees(0.0f)) == true);
        REQUIRE((Degrees(0.0f) == Degrees(180.0f)) == false);
    }
    SECTION("Operator!=") {
        REQUIRE((Degrees(0.0f) != Degrees(180.0f)) == true);
        REQUIRE((Degrees(0.0f) != Degrees(0.0f)) == false);
    }
    SECTION("Operator+") {
        REQUIRE((Degrees(0.0f) + Degrees(180.0f)).get() == 180.0f);
        REQUIRE((Degrees(180.0f) + Degrees(180.0f)).get() == 0.0f);
    }
    SECTION("Operator-") {
        REQUIRE((Degrees(360.0f) - Degrees(180.0f)).get() == 180.0f);
        REQUIRE((Degrees(540.0f) + Degrees(180.0f)).get() == 0.0f);
    }
}

TEST_CASE("DgpsStation") {
    SECTION("Constructor") {
        SECTION("Correct range") {
            REQUIRE(DgpsStation(0).get() == 0);
            REQUIRE(DgpsStation(1023).get() == 1023);
        }
        SECTION("Incorrect range") {
            REQUIRE(DgpsStation(-1).get() == 0);
            REQUIRE(DgpsStation(1024).get() == 0);
        }
    }
}

TEST_CASE("Fix") {
    SECTION("Constructor") {
        SECTION("Correct value") {
            REQUIRE(Fix("none").get() == "none");
            REQUIRE(Fix("2d").get() == "2d");
            REQUIRE(Fix("3d").get() == "3d");
            REQUIRE(Fix("dgps").get() == "dgps");
            REQUIRE(Fix("pps").get() == "pps");
        }
        SECTION("Incorrect value") { REQUIRE(Fix("abc").get() == "none"); }
    }
}

TEST_CASE("Latitude") {
    SECTION("Constructor") {
        SECTION("Correct range") {
            REQUIRE(Latitude(-90.0).get() == -90.0);
            REQUIRE(Latitude(90.0).get() == 90.0);
        }
        SECTION("Incorrect range") {
            REQUIRE(Latitude(-91.0).get() == 0.0);
            REQUIRE(Latitude(91.0).get() == 0.0);
        }
    }
    SECTION("Operator==") {
        REQUIRE((Latitude(0.0f) == Latitude(0.0f)) == true);
        REQUIRE((Latitude(0.0f) == Latitude(90.0f)) == false);
    }
    SECTION("Operator!=") {
        REQUIRE((Latitude(0.0f) != Latitude(90.0f)) == true);
        REQUIRE((Latitude(0.0f) != Latitude(0.0f)) == false);
    }
}

TEST_CASE("Longitude") {
    SECTION("Constructor") {
        SECTION("Correct range") {
            REQUIRE(Longitude(-180.0).get() == -180.0);
            REQUIRE(Longitude(180.0).get() == 180.0);
        }
        SECTION("Incorrect range") {
            REQUIRE(Longitude(-181.0).get() == 0.0);
            REQUIRE(Longitude(181.0).get() == 0.0);
        }
    }
    SECTION("Operator==") {
        REQUIRE((Longitude(0.0f) == Longitude(0.0f)) == true);
        REQUIRE((Longitude(0.0f) == Longitude(180.0f)) == false);
    }
    SECTION("Operator!=") {
        REQUIRE((Longitude(0.0f) != Longitude(180.0f)) == true);
        REQUIRE((Longitude(0.0f) != Longitude(0.0f)) == false);
    }
}