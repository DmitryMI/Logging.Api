#include <memory>

#include <gtest/gtest.h>
#include <spdlog/logger.h>

#include "PiSubmarine/Logging/Api/IFactoryMock.h"

namespace PiSubmarine::Logging::Api
{
    TEST(IFactoryTest, CanReturnSpdlogLogger)
    {
        constexpr auto loggerName = std::string_view("PiSubmarine.Logging.Api.Test");
        auto logger = std::make_shared<spdlog::logger>("PiSubmarine.Logging.Api.Test");
        IFactoryMock factory;

        EXPECT_CALL(factory, CreateLogger(testing::Eq(loggerName)))
            .WillOnce(testing::Return(logger));

        const auto createdLogger = factory.CreateLogger(loggerName);

        EXPECT_EQ(createdLogger, logger);
    }
}
