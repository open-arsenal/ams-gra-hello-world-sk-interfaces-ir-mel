# IRMEL (Electro-Optical/Infrared MEL)

The IR-specific MFA Encapsulation Layer definitions extending the common `mel` library.

## Features
- Cameras, Lenses, and IR Channels
- Frame buffering and stacked image listener models
- IR Command and Control (C2) interfaces (e.g. NUC, Gain, Reticle Control, Camera Protect)
- Bounding box configuration

## Build and validation

Dependencies (`ams-math`) are automatically fetched by the build targets if not already present. Validate headers, build the project structure, run lint checks, and verify repository documentation locally:

```bash
make gate
```

You can also run incremental checks:

```bash
make check
make audit
```

By default, dependencies are cloned from `https://gitlab.com/open-arsenal/ams-gra/hello-world-sk/libraries`.

If `HELLO_WORLD_SK_NAMESPACE` is set, Make clones dependencies from `https://$(CI_SERVER_FQDN)/$(HELLO_WORLD_SK_NAMESPACE)/libraries` (`CI_SERVER_FQDN` defaults to `gitlab.com`).

To use an alternate mirror or namespace directly, override `CI_SERVER_FQDN` and/or `HELLO_WORLD_SK_NAMESPACE`:

```bash
make CI_SERVER_FQDN=custom-mirror.example.com HELLO_WORLD_SK_NAMESPACE=custom/namespace gate
```

The multi-stage container build validates environment parity and packages the runtime image:

```bash
podman build -t ir-mel -f Containerfile .
```

## Contributing

Contributions are welcome. See [CONTRIBUTING.md](CONTRIBUTING.md) for the local verification workflow, code style guidelines, and merge request requirements.

## License

This project is licensed under the Apache License 2.0 - see the [LICENSE](LICENSE) and [INTENT.md](INTENT.md) files for details.
