# app

<!-- repo-description:begin -->
`app` is a repository for C++ components shared by Nomisma applications.
Import `nom.app` for application lifecycle events, the `app_control` node and the `config_owner` node.
The CMake target is `nom::app`. See the [application control guide](docs/app/app_control.md).
<!-- repo-description:end -->

## Licensing

This project uses the [MIT License](LICENSE).

## Build

Install the tools listed in [docs/kit/build.md](docs/kit/build.md#toolchain), then:

```bash
./bootstrap.sh                   # fresh builds, tests and checks for every preset but release
cmake --workflow --preset dev    # configure, build and test one preset
```

Everyday commands, the presets and what bootstrap checks: [docs/kit/build.md](docs/kit/build.md).

## Docs

Agents start at [AGENTS.md](AGENTS.md), people at [docs/](docs/README.md). Adding a library, an
app, tests or a dependency: [docs/kit/howto.md](docs/kit/howto.md). Releases: [CHANGELOG.md](CHANGELOG.md).
