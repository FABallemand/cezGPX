#include <catch2/catch_test_macros.hpp>

#include <cezgpx/complextype/copyright.h>

TEST_CASE("Copyright") {
    SECTION("Constructor") {
        Copyright copyright =
            Copyright("copyright", "test_author", 2000, "test_license");
        REQUIRE(copyright.getTag() == "copyright");
        REQUIRE(copyright.getAuthor() == "test_author");
        REQUIRE(copyright.getYear() == 2000);
        REQUIRE(copyright.getLicense() == "test_license");
    }
}