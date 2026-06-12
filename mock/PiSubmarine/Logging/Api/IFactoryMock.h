#pragma once

#include <memory>
#include <string_view>

#include <gmock/gmock.h>

#include "PiSubmarine/Logging/Api/IFactory.h"

namespace PiSubmarine::Logging::Api
{
    class IFactoryMock : public IFactory
    {
    public:
        MOCK_METHOD((std::shared_ptr<spdlog::logger>), CreateLogger, (std::string_view name), (override));
    };
}
