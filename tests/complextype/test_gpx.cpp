#include <catch2/catch_test_macros.hpp>

#include <cezgpx/complextype/bounds.h>
#include <cezgpx/complextype/copyright.h>
#include <cezgpx/complextype/email.h>
#include <cezgpx/complextype/gpx.h>
#include <cezgpx/complextype/link.h>
#include <cezgpx/complextype/metadata.h>
#include <cezgpx/complextype/person.h>

TEST_CASE("Gpx") {
    SECTION("Constructor") {
        Person author = Person(
            "person", "test_name", Email("email", "test_id", "test_domain"),
            Link("link", "test_href", "test_text", "test_type"));
        Copyright copyright =
            Copyright("copyright", "test_author", 2000, "test_license");
        Link link = Link("link", "test_href", "test_text", "test_type");
        time_t timestamp;
        time(&timestamp);
        Bounds bounds = Bounds("bounds", Latitude(0.0), Longitude(0.0),
                               Latitude(0.0), Longitude(0.0));
        Metadata metadata =
            Metadata("metadata", "test_name", "test_desc", author, copyright,
                     link, timestamp, "test_keywords", bounds);
        Gpx gpx = Gpx("gpx", "test_version", "test_creator", metadata);
        REQUIRE(gpx.getTag() == "gpx");
        REQUIRE(gpx.getVersion() == "test_version");
        REQUIRE(gpx.getCreator() == "test_creator");
    }
}