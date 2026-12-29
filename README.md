# Traditional Chinese Hundred-Ke Clock

This clock divides the local civil day into exactly one hundred equal ke, a traditional Chinese time division.

For Australian English, midnight is 00 kè, 06:00 is 25 kè, noon is 50 kè and 18:00 is 75 kè. At 00:14:24 the display advances from 00 to 01.

## Version 1.0.13

Language selection checks the entire primary subtag without regard to ASCII case. ZH-TW selects the Chinese character, RU_ru.UTF-8 selects the Russian label and jaunty falls back to kè.

This freestanding C++20 module implements the existing version 1 clock interface. It has no dynamic imports, startup constructors or runtime library dependencies. The pinned Common checkout supplies the public interface, test loader and packaging helpers. Neither build requires ICU.

## Build and test

Use a Linux checkout with Git, GNU Make, GCC and G++ with C++20 support, binutils, Bash and dpkg.

```sh
git submodule update --init --recursive
make -j4 check
make -j4 audit-authorities
make -j4 sanitise
```

Use `make deb` for portable amd64 and `make native-deb` for a trained native package. The release workflow tests rewrite branches. Publication runs only on main.

[Illustrated guide](docs/GUIDE.pdf) · [Clock model](docs/MODEL.md) · [Benchmarks](docs/COMPARISON.md) · [Verification](docs/VALIDATION.md) · [Packaging](docs/PACKAGING.md) · [Source history](SOURCE.md)
