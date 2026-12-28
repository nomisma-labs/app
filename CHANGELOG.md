# Changelog

Notable changes to this repo. The format follows [Keep a Changelog][format],
and versions follow [Semantic Versioning][semver]; how to release:
[docs/kit/build.md][versioning].

## [Unreleased]

## [0.1.10] - 2026-12-29

- Use `asio_comm` v0.14.1 and `nom_core` v0.9.1 for macOS builds with Clang 22.

## [0.1.9] - 2026-12-24

- Use `asio_comm` v0.14.0 and register application signals through `ctx.get_io()`.

## [0.1.8] - 2026-12-24

- Use `asio_comm` v0.13.0 for the shared event clock.

## [0.1.7] - 2026-12-22

- Update `asio_comm` to v0.12.2 and `nom_core` to v0.9.0 for `json_config` v0.11.0.

## [0.1.6] - 2026-12-20

- Update `asio_comm` to v0.12.1 and `nom_core` to v0.8.0 for `json_config` v0.10.0.

## [0.1.5] - 2026-12-16

- Use `asio_comm` v0.12.0 for source builds and installed packages. Register the exit and
  health check callbacks once when `app_control` creates each named timer.

## [0.1.4] - 2026-12-13

- Move Markdown link definitions to the end of each document and sync the shared kit from
  `cmake_template` v0.14.3.
- Pin `asio_comm` v0.11.4.

## [0.1.3] - 2026-12-10

- Use `asio_comm` v0.11.3 for source builds and installed packages.

## [0.1.2] - 2026-12-09

- Use `asio_comm` v0.11.2 with `nom_core` v0.7.4.

## [0.1.1] - 2026-12-09

- Use `asio_comm` v0.11.1 with `nom_core` v0.7.3.

## [0.1.0] - 2026-12-08

- Export application lifecycle events and `nom::app_control` through `nom.app`. The controller
  coordinates startup, shutdown, signals, runtime limits and periodic health checks.
- Provide `nom::config_owner` to copy and validate application configuration before assembly
  nodes are constructed. Source and installed consumers link the `nom::app` CMake target.

[format]: https://keepachangelog.com/en/1.1.0/
[semver]: https://semver.org
[versioning]: docs/kit/build.md#versioning
