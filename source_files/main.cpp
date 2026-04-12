#include <userver/components/component_list.hpp>
#include <userver/server/handlers/http_handler_json_base.hpp>

#include <userver/components/minimal_server_component_list.hpp>
#include <userver/utils/daemon_run.hpp>

#include <userver/formats/json.hpp>
#include <iostream>

namespace samples::hello {
    class HelloHandler final : public userver::server::handlers::HttpHandlerJsonBase {
        public:
            //name for static config
            static constexpr std::string_view kName = "handler-hello-sample";

            //Dunno what's the point, but better to leave it

            using HttpHandlerJsonBase::HttpHandlerJsonBase;

            //A function from handlers::HttpHandlerJsonBase 
            // which returns json file as a request
            userver::formats::json::Value HandleRequestJsonThrow(
                  const userver::server::http::HttpRequest& request
                , const userver::formats::json::Value& json
                , userver::server::request::RequestContext&
            ) const override {

                /*                auto& response = request.GetHttpResponse();
                response.SetHeader(
                      static_cast<std::string_view>("Access-Control-Allow-Origin")
                    , static_cast<std::string>("*")
                );

                if (request.GetMethod() == userver::server::http::HttpMethod::kOptions) {
                    response.SetHeader(
                      static_cast<std::string_view>("Access-Control-Allow-Methods")
                    , static_cast<std::string>("GET, POST, OPTIONS")
                    );

                    response.SetHeader(
                          static_cast<std::string_view>("Access-Control-Allow-Headers")
                        , static_cast<std::string>("Content-Type, Authorization")
                    );

                    response.SetStatus(userver::server::http::HttpStatus::kNoContent);

                    return {};
                }*/


                // pretty way of creating json
                userver::formats::json::ValueBuilder builder;
                builder["status"] = "ok";
                builder["message"] = "Hello from userver!";

                if (json.IsEmpty()) {                    
                    return builder.ExtractValue();
                }

                auto name = json["name"].As<std::string>();
                auto age = json["age"].As<std::string>();

                std::cout << name << " " << age << "\n";
            }

    };
}

int main(int argc, char* argv[]) {
    auto component_list = userver::components::MinimalServerComponentList()
        .Append<samples::hello::HelloHandler>();
    return userver::utils::DaemonMain(argc, argv, component_list);
}