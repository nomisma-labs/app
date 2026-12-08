# SPDX-FileCopyrightText: 2026 Alexey Tkachenko
# SPDX-License-Identifier: MIT

nom_c2test(app_control IMPORT_STD SOURCES app_control_test.cxx config_owner_test.cxx
    DEPS nom::app nom::asio_comm nom::core)
