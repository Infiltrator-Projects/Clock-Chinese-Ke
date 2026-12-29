// SPDX-License-Identifier: GPL-3.0-or-later
// Copyright (C) 1993-2026 Shannon Smith
#pragma once
#include "format.hpp"
#include "language.hpp"

namespace dial {

constexpr bool valid(Input) noexcept { return true; }
// Reduce before adding the offset so every signed input is representable.
constexpr Time phase(Input x) noexcept
{
    return modulo(x.us % day + static_cast<Time>(x.offset) * second, day);
}

inline constexpr Time ke = day/100;
using Reading = unsigned;
constexpr Reading read(Input x) noexcept { return static_cast<unsigned>(phase(x)/ke); }
constexpr std::uint32_t next(Input x) noexcept { return milliseconds(ke-phase(x)%ke); }
static_assert(ke == 864*second);

inline void write(Text &out, Reading v, bool vertical, const char *locale) noexcept
{
    out.pair(v);
    if (vertical) out.put('\n');
    else if (locale) out.put(' ');
    if (!locale || language(locale,"zh") || language(locale,"ja")) out.append("刻");
    else if (language(locale,"ru")) out.append("кэ");
    else out.append("kè");
}
} // namespace dial
