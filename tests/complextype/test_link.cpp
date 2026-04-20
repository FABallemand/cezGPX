#include <catch2/catch_test_macros.hpp>

#include <cezgpx/complextype/link.h>

TEST_CASE("Link") {
    SECTION("Constructor") {
        Link link = Link("link", "test_href", "test_text", "test_type");
        REQUIRE(link.getTag() == "link");
        REQUIRE(link.getHref() == "test_href");
        REQUIRE(link.getText() == "test_text");
        REQUIRE(link.getType() == "test_type");
    }
}