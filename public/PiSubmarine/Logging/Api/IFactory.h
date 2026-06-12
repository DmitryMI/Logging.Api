#pragma once

#include <memory>
#include <string_view>

#include <spdlog/spdlog.h>

namespace PiSubmarine::Logging::Api
{
    class IFactory
    {
    public:
        virtual ~IFactory() = default;

        [[nodiscard]] virtual std::shared_ptr<spdlog::logger> CreateLogger(std::string_view name) = 0;
    };
}
