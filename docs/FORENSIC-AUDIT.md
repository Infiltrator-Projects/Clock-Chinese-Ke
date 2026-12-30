> Historical record from an earlier revision. Its test paths, dependencies and results belong to that revision. See the [current reference and test scope](reference/COVERAGE.md).

# Review of 1.0.12

Language selection checks the entire primary subtag without regard to ASCII case. ZH-TW selects the Chinese character, RU_ru.UTF-8 selects the Russian label and jaunty falls back to kè.

The [baseline](https://github.com/Infiltrator-Projects/Clock-Chinese-Ke/tree/77d3f29fc2cc4d235e0e42cbc883727067145d5f) module has SHA-256 `6e0b96eea99ec4f24a0d876e69d937d10e05437e66447e43e2d8255d72801814`. Its portable Debian archive has SHA-256 `0ca30a3c791488f4e32b355d7a3bf0836374968055760db1a8a5fd62399fa3b6`.

The [regression suite](../tests/clock-contract.cpp) exercises the provider and the public loader. The reference implementation is separate from the production headers. These tests establish agreement with the stated clock model. They do not measure the accuracy of real-world observations.
