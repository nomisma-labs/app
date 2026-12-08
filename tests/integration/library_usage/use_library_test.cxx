// SPDX-FileCopyrightText: 2026 Alexey Tkachenko
// SPDX-License-Identifier: MIT

import std;
import nom.app;

int main()
{
    struct traits
    {
        using config = nom::app_control_config;
    };

    nom::app_control_config config;
    const nom::config_owner<traits>::context_mixin context(config);
    return context.cfg().validate().has_value() ? 0 : 1;
}
