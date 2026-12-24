# Application lifecycle documentation

<!-- SPDX-FileCopyrightText: 2026 Alexey Tkachenko -->
<!-- SPDX-License-Identifier: MIT -->

The [configuration owner](src/app/config_owner.cppm) makes validated settings available
during node construction. The [application controller](src/app/app_control.cppm) starts the
assembly and checks its health. It coordinates shutdown when a node reports completion or
failure, or when the application receives a stop request.

## Proposed reading order

| Topic | Question to answer | Starting points |
| --- | --- | --- |
| [Application components](#application-components) | Which nodes provide configuration and lifecycle control? | [Module overview](README.md), [Documentation index](docs/README.md) |
| [Following a run](#following-a-run) | How does a signal or a response from a node change the application state? | [Application control](docs/app/app_control.md) |

For release notes and contributor instructions, see
[Repository reference](#repository-reference). The [shared kit](#shared-kit) covers
building, testing and maintaining a Nomisma project.

## Proposed changes to the structure

- Give [configuration ownership](src/app/config_owner.cppm) a short section alongside the
  [controller guide](docs/app/app_control.md). Readers can then look up when validation runs
  and how nodes access the settings before following the first start request.

## Current table of contents

Each document appears under one topic. Its section links follow the original order and
nesting.

### Application components

#### [app](README.md)

Names the nodes exported by the application module and the target to link. Start here to
build the library and locate its usage guide.

- [Licensing](README.md#licensing)
- [Build](README.md#build)
- [Docs](README.md#docs)

#### [Documentation](docs/README.md)

Separates application lifecycle guidance from the common build, test and contribution
instructions.

### Following a run

#### [Application control](docs/app/app_control.md)

Traces requests and responses through an OKX capture, then maps them to state transitions.
Use the tables to check how startup, a stop request or a failure affects the final outcome.

- [Example event flow in OKX market-data capture](docs/app/app_control.md#example-event-flow-in-okx-market-data-capture)
- [App control state machine](docs/app/app_control.md#app-control-state-machine)
  - [Events and signals](docs/app/app_control.md#events-and-signals)
  - [Transition table](docs/app/app_control.md#transition-table)
    - [init](docs/app/app_control.md#init)
    - [starting](docs/app/app_control.md#starting)
    - [running](docs/app/app_control.md#running)
    - [stopping](docs/app/app_control.md#stopping)
    - [success](docs/app/app_control.md#success)
    - [failure](docs/app/app_control.md#failure)

### Repository reference

#### [Changelog](CHANGELOG.md)

Tracks lifecycle changes and the versions of the communication library that supply the
controller’s timers and event loop.

- [Unreleased](CHANGELOG.md#unreleased)
- [0.1.9 - 2026-12-24](CHANGELOG.md#019---2026-12-24)
- [0.1.8 - 2026-12-24](CHANGELOG.md#018---2026-12-24)
- [0.1.7 - 2026-12-22](CHANGELOG.md#017---2026-12-22)
- [0.1.6 - 2026-12-20](CHANGELOG.md#016---2026-12-20)
- [0.1.5 - 2026-12-16](CHANGELOG.md#015---2026-12-16)
- [0.1.4 - 2026-12-13](CHANGELOG.md#014---2026-12-13)
- [0.1.3 - 2026-12-10](CHANGELOG.md#013---2026-12-10)
- [0.1.2 - 2026-12-09](CHANGELOG.md#012---2026-12-09)
- [0.1.1 - 2026-12-09](CHANGELOG.md#011---2026-12-09)
- [0.1.0 - 2026-12-08](CHANGELOG.md#010---2026-12-08)

#### [AGENTS.md](AGENTS.md)

Identifies the lifecycle and configuration nodes that applications import together through
the public module.

#### [CLAUDE.md](CLAUDE.md)

Directs Claude to the same repository instructions so contributors maintain one set of
rules.

### Shared kit

#### [Shared docs](docs/kit/README.md)

Indexes the guides shared across Nomisma projects. Start here for questions about the build
system or repository layout.

#### [Build](docs/kit/build.md)

Explains the toolchain, presets, tests and installation steps. Use it to reproduce a build
or investigate a failed check.

- [Commands](docs/kit/build.md#commands)
- [Toolchain](docs/kit/build.md#toolchain)
- [Python environment](docs/kit/build.md#python-environment)
  - [Native Python wheels](docs/kit/build.md#native-python-wheels)
- [Presets](docs/kit/build.md#presets)
- [Selecting apps by preset](docs/kit/build.md#selecting-apps-by-preset)
- [compile_commands.json](docs/kit/build.md#compile_commandsjson)
- [The CMake kit](docs/kit/build.md#the-cmake-kit)
- [Dependencies](docs/kit/build.md#dependencies)
- [App configuration collection](docs/kit/build.md#app-configuration-collection)
- [Modules](docs/kit/build.md#modules)
- [Tests](docs/kit/build.md#tests)
- [Install and use](docs/kit/build.md#install-and-use)
- [Versioning](docs/kit/build.md#versioning)
- [Checks and CI](docs/kit/build.md#checks-and-ci)
- [Git hooks](docs/kit/build.md#git-hooks)

#### [Conventions](docs/kit/conventions.md)

Sets the names and locations of C++ declarations, source files, modules and CMake targets.

- [C++ identifiers](docs/kit/conventions.md#c-identifiers)
- [Files, directories, includes, modules, tests](docs/kit/conventions.md#files-directories-includes-modules-tests)
- [CMake names](docs/kit/conventions.md#cmake-names)
- [Enforcement](docs/kit/conventions.md#enforcement)

#### [How to add code](docs/kit/howto.md)

Gives step-by-step instructions for adding code, dependencies and tests, then preparing a
release.

- [A library](docs/kit/howto.md#a-library)
- [A module](docs/kit/howto.md#a-module)
- [An app](docs/kit/howto.md#an-app)
- [A unit test suite](docs/kit/howto.md#a-unit-test-suite)
- [Library usage integration tests](docs/kit/howto.md#library-usage-integration-tests)
- [A Python package](docs/kit/howto.md#a-python-package)
- [A dependency](docs/kit/howto.md#a-dependency)
- [An experiment](docs/kit/howto.md#an-experiment)
- [A release](docs/kit/howto.md#a-release)

#### [CMake kit](cmake/kit/README.md)

Documents the CMake helpers and their arguments. Consult it when declaring targets or
exporting a package.

#### [tools/kit](tools/kit/README.md)

Lists the checks, Git hooks and maintenance scripts and explains when to run each one.

#### [Agent rules](docs/kit/agents.md)

Defines the common build, editing and verification rules that each repository imports into
its agent instructions.

- [Build and test](docs/kit/agents.md#build-and-test)
- [Layout](docs/kit/agents.md#layout)
- [Adding code](docs/kit/agents.md#adding-code)
- [Rules](docs/kit/agents.md#rules)

#### [New repos from the template](docs/kit/new_repo.md)

Walks maintainers through creating a project, choosing its license and synchronizing shared
files with the template.

- [How the feature works](docs/kit/new_repo.md#how-the-feature-works)
- [One-time setup](docs/kit/new_repo.md#one-time-setup)
- [Creating a repo](docs/kit/new_repo.md#creating-a-repo)
- [Licensing](docs/kit/new_repo.md#licensing)
  - [Test creation locally](docs/kit/new_repo.md#test-creation-locally)
- [Per-repo settings](docs/kit/new_repo.md#per-repo-settings)
- [Keeping repos in sync](docs/kit/new_repo.md#keeping-repos-in-sync)

#### [License choices](tools/kit/licenses/README.md)

Explains which notices apply to the shared kit and project code. Check the
[project policy](project_license.json) and [repository license](LICENSE) for this checkout.
