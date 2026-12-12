# app

<!-- repo-description:begin -->
`app` is a repository for C++ components shared by Nomisma applications.
Import `nom.app` for application lifecycle events, the `app_control` node and the `config_owner` node.
The CMake target is `nom::app`. See the [application control guide][app-control].
<!-- repo-description:end -->

## Licensing

This project uses the [MIT License][license].

## Build

Install the tools listed in [docs/kit/build.md][toolchain], then:

```bash
./bootstrap.sh                   # fresh builds, tests and checks for every preset but release
cmake --workflow --preset dev    # configure, build and test one preset
```

Everyday commands, the presets and what bootstrap checks: [docs/kit/build.md][build].

## Docs

Agents start at [AGENTS.md][agents], people at [docs/][docs]. Adding a library, an
app, tests or a dependency: [docs/kit/howto.md][guide]. Releases: [CHANGELOG.md][changelog].

[app-control]: docs/app/app_control.md
[license]: LICENSE
[toolchain]: docs/kit/build.md#toolchain
[build]: docs/kit/build.md
[agents]: AGENTS.md
[docs]: docs/README.md
[guide]: docs/kit/howto.md
[changelog]: CHANGELOG.md
