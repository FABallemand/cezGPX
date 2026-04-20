#include <catch2/catch_test_macros.hpp>

#include <cezgpx/complextype/email.h>
#include <cezgpx/complextype/link.h>
#include <cezgpx/complextype/person.h>

TEST_CASE("Person") {
    SECTION("Constructor") {
        Email email = Email("email", "test_id", "test_domain");
        Link link = Link("link", "test_href", "test_text", "test_type");
        Person person = Person("person", "test_name", email, link);
        REQUIRE(person.getTag() == "person");
        REQUIRE(person.getName() == "test_name");
    }
}