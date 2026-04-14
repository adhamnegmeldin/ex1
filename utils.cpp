#include <string>
#include <regex>
#include <stdexcept>
#include "utils.h"


void check(string email) {

    regex pattern(R"(^[a-zA-Z0-9.-]+@(gmail\.com|yahoo\.com)$)");
    

    if (!regex_match(email, pattern)) {
        throw invalid_argument("the format is incorrect!");
    }
}
