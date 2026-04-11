#pragma once

#include <string>
#include <string_view>

#include <userver/formats/json.hpp>

namespace samples::hello {
    userver::formats::json::Value SayHelloTo(std::string_view name);
}