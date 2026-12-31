// SPDX-FileCopyrightText: 2026 Xavier Leclercq
// SPDX-License-Identifier: BSL-1.0

#include "PlatformNamesTests.hpp"
#include "Ishiko/BasePlatform/PlatformNames.hpp"
#include <string>

using namespace Ishiko;

PlatformNamesTests::PlatformNamesTests(const TestNumber& number, const TestContext& context)
    : TestSequence(number, "PlatformNames tests", context)
{
    append<HeapAllocationErrorsTest>("Values test 1", ValuesTest1);
}

void PlatformNamesTests::ValuesTest1(Test& test)
{
    ISHIKO_TEST_FAIL_IF_NEQ(std::string(PlatformNames::k_cygwin), "cygwin");
    ISHIKO_TEST_FAIL_IF_NEQ(std::string(PlatformNames::k_linux), "linux");
    ISHIKO_TEST_FAIL_IF_NEQ(std::string(PlatformNames::k_windows), "windows");
    ISHIKO_TEST_PASS();
}
