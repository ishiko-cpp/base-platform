// SPDX-FileCopyrightText: 2026 Xavier Leclercq
// SPDX-License-Identifier: BSL-1.0

#ifndef GUARD_ISHIKO_CPP_BASEPLATFORM_TESTS_PLATFORMNAMESTESTS_HPP
#define GUARD_ISHIKO_CPP_BASEPLATFORM_TESTS_PLATFORMNAMESTESTS_HPP

#include <Ishiko/TestFramework/Core.hpp>

class PlatformNamesTests : public Ishiko::TestSequence
{
public:
    PlatformNamesTests(const Ishiko::TestNumber& number, const Ishiko::TestContext& context);

private:
    static void ValuesTest1(Ishiko::Test& test);
};

#endif
