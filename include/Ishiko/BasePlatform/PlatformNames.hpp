// SPDX-FileCopyrightText: 2026 Xavier Leclercq
// SPDX-License-Identifier: BSL-1.0

#ifndef GUARD_ISHIKO_CPP_BASEPLATFORM_PLATFORMNAMES_HPP
#define GUARD_ISHIKO_CPP_BASEPLATFORM_PLATFORMNAMES_HPP

namespace Ishiko
{
    // The names used to refer to platforms in configuration files, build files, etc. All the names are available on
    // every platform. OS::Family() returns the one for the platform the code was compiled for.
    struct PlatformNames
    {
        static const char* const k_cygwin;
        static const char* const k_linux;
        static const char* const k_windows;
    };
}

#endif
