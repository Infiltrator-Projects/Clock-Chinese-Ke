# Reading the Traditional Chinese Hundred-Ke Clock

One ke is 1/100 of a nominal 24-hour day: 864 ordinary seconds, or 14 minutes 24 seconds. The display counts completed units from 00 to 99 and rolls over at local midnight.

For Australian English, midnight is 00 kè, 06:00 is 25 kè, noon is 50 kè and 18:00 is 75 kè. At 00:14:24 the display advances from 00 to 01.

## Calculation

The clock floor-divides the positive local civil microsecond phase by 864000000. It displays two decimal digits with a localised unit label (Chinese/Japanese character, Russian form, or romanised ke). Next-update delay is the remaining microseconds before the next ke boundary, rounded up to milliseconds.

## Limits

This is a Han-era-style mathematical projection using modern supplied civil offset, not a reconstruction of every historical time system or an observed water-clock rate. The seconds toggle does not add finer units. Location coordinates are not needed.

## Background

The hundred-ke division is a historical Chinese convention associated with systems such as water clocks. Other periods employed differing counts, including 96-ke schemes. They are not interchangeable with this model.

The model is implemented in [clock.hpp](../src/clock.hpp) and checked separately in [reference.hpp](../tests/reference.hpp).
