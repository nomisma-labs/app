# SPDX-FileCopyrightText: 2026 Alexey Tkachenko
# SPDX-License-Identifier: MIT

nom_lib(app IMPORT_STD
    MODULES app.cppm app_events.cppm config_owner.cppm app_control.cppm
    PUBLIC_DEPS nom::asio_comm nom::core Boost::headers)

nom_install_package(TARGETS app DEPENDENCIES "asio_comm 0.11.2" "nom_core 0.7.4" "Boost 1.90 CONFIG")
