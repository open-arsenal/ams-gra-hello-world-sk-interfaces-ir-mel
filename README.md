# IRMEL (Electro-Optical/Infrared MEL)

The IR-specific MFA Encapsulation Layer definitions extending the common `mel` library.

## Features
- Cameras, Lenses, and IR Channels
- Frame buffering and stacked image listener models
- IR Command and Control (C2) interfaces (e.g. NUC, Gain, Reticle Control, Camera Protect)
- Bounding box configuration

## Build

You can validate the headers and build the project structure locally:

```bash
make check
```

The container build validates the environment parity:

```bash
docker build -t ir-mel-test -f Containerfile .
```

## License

This project is licensed under the Apache License 2.0 - see the [LICENSE](LICENSE) and [INTENT.md](INTENT.md) files for details.

