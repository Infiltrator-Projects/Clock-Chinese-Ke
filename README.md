# Traditional Chinese Hundred-Ke Clock

Kè is a traditional subdivision associated with measured intervals and water clocks. The daily total changed across periods. The hundred-kè scheme and the later ninety-six-kè scheme imply different durations. The resource selects a hundred equal intervals aligned to the local civil day.

The InfiltratorOS clock resource `chinese-ke` implements the rules in the [Traditional Chinese Hundred-Ke Clock manual](docs/GUIDE.pdf). The PDF includes the historical convention, calculations, numerical limits, worked examples, vocabulary, public interface, reconstruction procedure and tests.

- [History, cultural use and regional variants](docs/HISTORY.md) · also in the [manual](docs/GUIDE.pdf#page=12) from page 12
- [Source history](SOURCE.md)

## Build and verify

Use a native GNU/Linux C++20 toolchain with Make, Bash and binutils. The public declarations are included. No Common source checkout or third-party development library is required for a normal build or test.

```sh
make -j2
make check
make audit-authorities
make sanitise
```

The portable resource is `build/Traditional Chinese Hundred-Ke Clock.so`. Use `make deb` in a clean Git checkout for the portable Debian package or `make native-deb` for profile-guided compilation. The existing release workflow retains its source and Common revision identities.

## Model boundary

This digital index is zero-based. Some historical sources number the current subdivision from one or use subdivisions within each double hour. The illustrated convention must accompany the number.

## Installed files

The portable and native packages install `/System/Libraries/Clocks/Traditional Chinese Hundred-Ke.so` and `/System/Resources/Manuals/Clocks/Traditional Chinese Hundred-Ke.pdf`. The package identifier remains `clock-chinese-ke`.
