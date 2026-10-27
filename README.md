# IRMEL (Electro-Optical/Infrared MEL)

The IR-specific MFA Encapsulation Layer definitions extending the common `mel` library.

## Features
- Cameras, Lenses, and IR Channels
- Frame buffering and stacked image listener models
- IR Command and Control (C2) interfaces (e.g. NUC, Gain, Reticle Control, Camera Protect)
- Bounding box configuration

## Build

Dependencies (`ams-math`) are automatically fetched by the build targets if not already present. You can validate the headers and build the project structure locally:

```bash
make check
```

By default, dependencies are cloned from `https://gitlab.com/open-arsenal/ams-gra/hello-world-sk/libraries`.

If `HELLO_WORLD_SK_NAMESPACE` is set, Make clones dependencies from `https://$(CI_SERVER_FQDN)/$(HELLO_WORLD_SK_NAMESPACE)/libraries` (`CI_SERVER_FQDN` defaults to `gitlab.com`).

To use an alternate mirror or namespace directly, override `CI_SERVER_FQDN` and/or `HELLO_WORLD_SK_NAMESPACE`:

```bash
make CI_SERVER_FQDN=custom-mirror.example.com HELLO_WORLD_SK_NAMESPACE=custom/namespace check
```

The container build validates the environment parity:

```bash
docker build -t ir-mel-test -f Containerfile .
```

## License

This project is licensed under the Apache License 2.0 - see the [LICENSE](LICENSE) and [INTENT.md](INTENT.md) files for details.

