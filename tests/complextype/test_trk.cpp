#include <catch2/catch_test_macros.hpp>

#include <cezgpx/complextype/trk.h>

TEST_CASE("Trk") {
    SECTION("Constructor") {
        Link link = Link("link", "test_href", "test_text", "test_type");
        Trk trk = Trk("trk", "test_name", "test_cmt", "test_desc", "test_src",
                      link, 0, "test_type");
        REQUIRE(trk.getTag() == "trk");
        REQUIRE(trk.getName() == "test_name");
        REQUIRE(trk.getCmt() == "test_cmt");
        REQUIRE(trk.getDesc() == "test_desc");
        REQUIRE(trk.getSrc() == "test_src");
        // REQUIRE(trk.getLink() == ""); // TODO
        REQUIRE(trk.getNumber() == 0);
        REQUIRE(trk.getType() == "test_type");
    }
}