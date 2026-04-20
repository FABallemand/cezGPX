#include <catch2/catch_test_macros.hpp>

#include <cezgpx/complextype/extensions.h>

TEST_CASE("Extensions") {
    SECTION("Constructor") {
        Extensions extensions = Extensions("extensions");
        REQUIRE(extensions.getTag() == "extensions");
    }
}