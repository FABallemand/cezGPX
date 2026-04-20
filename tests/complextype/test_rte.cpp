#include <catch2/catch_test_macros.hpp>

#include <cezgpx/complextype/link.h>
#include <cezgpx/complextype/rte.h>

TEST_CASE("Rte") {
    SECTION("Constructor") {
        Link link = Link("link", "test_href", "test_text", "test_type");
        Rte rte = Rte("rte", "test_name", "test_cmt", "test_desc", "test_src",
                      link, 0, "test_type");
        REQUIRE(rte.getTag() == "rte");
        REQUIRE(rte.getName() == "test_name");
        REQUIRE(rte.getCmt() == "test_cmt");
        REQUIRE(rte.getDesc() == "test_desc");
        REQUIRE(rte.getSrc() == "test_src");
        // REQUIRE(rte.getLink() == ""); // TODO
        REQUIRE(rte.getNumber() == 0);
        REQUIRE(rte.getType() == "test_type");
    }
}