# Changelog

All notable changes to Hello World Starter Kit (HWSK) `interfaces/ir-mel` will be documented in this file.

The format is based on [Keep a Changelog](https://keepachangelog.com/en/1.1.0/), and this project adheres to [Calendar Versioning](https://calver.org/) (`vYYYY.MM.NN`).

## [v2026.11.01](https://gitlab.com/open-arsenal/ams-gra/hello-world-sk/interfaces/ir-mel/-/releases/v2026.11.01) ([diff](https://gitlab.com/open-arsenal/ams-gra/hello-world-sk/interfaces/ir-mel/-/compare/v2026.10.02...v2026.11.01))

### Added

- Project icon asset (`docs/ir-mel-icon.png`).

### Changed

- Upgraded container base images to AlmaLinux 10.2.
- Made `Containerfile` self-contained by fetching `ams-math` internally during container builds and removed embedded Git job tokens from local `Makefile` clones.

## [v2026.10.02](https://gitlab.com/open-arsenal/ams-gra/hello-world-sk/interfaces/ir-mel/-/releases/v2026.10.02) ([diff](https://gitlab.com/open-arsenal/ams-gra/hello-world-sk/interfaces/ir-mel/-/compare/v2026.10.01...v2026.10.02))

### Added

- Multi-architecture CI build and validation pipeline, standardized `Makefile` verification gates, and contributor guide (`CONTRIBUTING.md`).

### Changed

- Standardized container packaging on AlmaLinux micro runtime images, enforced failing static analysis (`cppcheck`) checks, and updated `README.md` build instructions.

## [v2026.10.01](https://gitlab.com/open-arsenal/ams-gra/hello-world-sk/interfaces/ir-mel/-/releases/v2026.10.01) ([diff](https://gitlab.com/open-arsenal/ams-gra/hello-world-sk/interfaces/ir-mel/-/compare/v2026.06.01...v2026.10.01))

### Changed

- Pinned AlmaLinux 10.1 container base image, parameterized dependency clone URLs in `Makefile`, and updated `README.md` build instructions.

## [v2026.06.01](https://gitlab.com/open-arsenal/ams-gra/hello-world-sk/interfaces/ir-mel/-/tags/v2026.06.01)

### Added

- Initial release.

---

## Releases

- **[v2026.11.01](https://gitlab.com/open-arsenal/ams-gra/hello-world-sk/interfaces/ir-mel/-/releases/v2026.11.01)** ([diff](https://gitlab.com/open-arsenal/ams-gra/hello-world-sk/interfaces/ir-mel/-/compare/v2026.10.02...v2026.11.01))
- **[v2026.10.02](https://gitlab.com/open-arsenal/ams-gra/hello-world-sk/interfaces/ir-mel/-/releases/v2026.10.02)** ([diff](https://gitlab.com/open-arsenal/ams-gra/hello-world-sk/interfaces/ir-mel/-/compare/v2026.10.01...v2026.10.02))
- **[v2026.10.01](https://gitlab.com/open-arsenal/ams-gra/hello-world-sk/interfaces/ir-mel/-/releases/v2026.10.01)** ([diff](https://gitlab.com/open-arsenal/ams-gra/hello-world-sk/interfaces/ir-mel/-/compare/v2026.06.01...v2026.10.01))
- **[v2026.06.01](https://gitlab.com/open-arsenal/ams-gra/hello-world-sk/interfaces/ir-mel/-/tags/v2026.06.01)**

[v2026.11.01]: https://gitlab.com/open-arsenal/ams-gra/hello-world-sk/interfaces/ir-mel/-/compare/v2026.10.02...v2026.11.01
[v2026.10.02]: https://gitlab.com/open-arsenal/ams-gra/hello-world-sk/interfaces/ir-mel/-/compare/v2026.10.01...v2026.10.02
[v2026.10.01]: https://gitlab.com/open-arsenal/ams-gra/hello-world-sk/interfaces/ir-mel/-/compare/v2026.06.01...v2026.10.01
[v2026.06.01]: https://gitlab.com/open-arsenal/ams-gra/hello-world-sk/interfaces/ir-mel/-/tags/v2026.06.01
