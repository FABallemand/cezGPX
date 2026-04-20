#include <catch2/catch_test_macros.hpp>

#include <cezgpx/complextype/email.h>

TEST_CASE("Email") {
    SECTION("Constructor") {
        Email email = Email("email", "test_id", "test_domain");
        REQUIRE(email.getTag() == "email");
        REQUIRE(email.getId() == "test_id");
        REQUIRE(email.getDomain() == "test_domain");
    }
}