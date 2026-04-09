#include <userver/components/component_list.hpp>
#include <userver/server/handlers/http_handler_base.hpp>

#include <userver/components/minimal_server_component_list.hpp>
#include <userver/utils/daemon_run.hpp>

#include "say_hello.hpp"

namespace samples::hello {
    class HelloHandler final : public userver::server::handlers::HttpHandlerBase {
        public:
            static constexpr std::string_view kName = "handler-hello-sample";

            using HttpHandlerBase::HttpHandlerBase;

            std::string HandleRequest(
                  userver::server::http::HttpRequest& request
                , userver::server::request::RequestContext&
            ) const {
                request.GetHttpResponse().SetContentType(userver::http::content_type::kTextPlain);
                return samples::hello::SayHelloTo(request.GetArg("name"));
            }
    };
}

int main(int argc, char* argv[]) {
    auto component_list = userver::components::MinimalServerComponentList()
        .Append<samples::hello::HelloHandler>();
    return userver::utils::DaemonMain(argc, argv, component_list);
}