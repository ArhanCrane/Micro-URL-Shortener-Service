#include "say_hello.hpp"

#include <fmt/format.h>

namespace samples::hello {
    userver::formats::json::Value SayHelloTo(std::string_view name) {        
        if (name.empty()) {
            name = "unknown user";
        }
        const userver::formats::json::Value json = userver::formats::json::FromString(
            R"({
                "name": "unknown user"
            })"
        );

        return json;
    }
}