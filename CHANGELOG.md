# Changelog

Notable changes to this repo. The format follows [Keep a Changelog](https://keepachangelog.com/en/1.1.0/),
and versions follow [Semantic Versioning](https://semver.org); how to release:
[docs/kit/build.md](docs/kit/build.md#versioning).

## [Unreleased]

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
