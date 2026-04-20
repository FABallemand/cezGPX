#include <catch2/catch_test_macros.hpp>
#include <ctime>

#include <cezgpx/complextype/trkseg.h>
#include <cezgpx/simpletype/dgpsstation.h>
#include <cezgpx/simpletype/fix.h>

TEST_CASE("wpt") {
    SECTION("Constructor") {
        time_t timestamp;
        time(&timestamp);
        Link link = Link("link", "test_href", "test_text", "test_type");
        Wpt wpt = Wpt("wpt", Latitude(0.0), Longitude(0.0), 0.0, timestamp, 0.0,
                      0.0, "test_name", "test_cmt", "test_desc", "test_src",
                      link, "test_sym", "test_type", Fix("none"), 0, 0.0, 0.0,
                      0.0, 0.0, DgpsStation(0));
        REQUIRE(wpt.getTag() == "wpt");
        REQUIRE(wpt.getLat() == Latitude(0.0));
        REQUIRE(wpt.getLon() == Longitude(0.0));
        REQUIRE(wpt.getEle() == 0.0);
        REQUIRE(difftime(wpt.getTime(), timestamp) == 0.0);
        REQUIRE(wpt.getMagvar() == 0.0);
        REQUIRE(wpt.getGeoidheight() == 0.0);
        REQUIRE(wpt.getName() == "test_name");
        REQUIRE(wpt.getCmt() == "test_cmt");
        REQUIRE(wpt.getDesc() == "test_desc");
        REQUIRE(wpt.getSrc() == "test_src");
        // REQUIRE(wpt.getLink() == ""); // TODO
        REQUIRE(wpt.getSym() == "test_sym");
        REQUIRE(wpt.getType() == "test_type");
        REQUIRE(wpt.getFix() == Fix("none"));
        REQUIRE(wpt.getSat() == 0);
        REQUIRE(wpt.getHdop() == 0.0);
        REQUIRE(wpt.getVdop() == 0.0);
        REQUIRE(wpt.getPdop() == 0.0);
        REQUIRE(wpt.getAgeofgpsdata() == 0.0);
        REQUIRE(wpt.getDgpsid() == DgpsStation(0));
    }
}