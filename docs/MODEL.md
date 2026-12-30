# Traditional Chinese Hundred-Ke Clock · model

[Complete reference](reference/README.md) · [Rebuild and test](reference/REBUILD.md) · [Coverage register](reference/COVERAGE.md)

Kè is a traditional subdivision associated with measured intervals and water clocks. The daily total changed across periods. The hundred-kè scheme and the later ninety-six-kè scheme imply different durations. The resource selects a hundred equal intervals aligned to the local civil day.

Form floor(P/864000000). Count completed intervals from 00 to 99. Each lasts 864 seconds or 14 minutes 24 seconds. An ordinary double hour spans 8⅓ such units. Three double hours and 25 kè both fill one quarter of the day. An inverse label gives a left endpoint equal to the number times 864000000.
