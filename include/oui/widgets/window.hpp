#pragma once

#include "widget.hpp"

namespace oui
{

struct window : widget<window>
{
public:
    window() = default;
    ~window() = default;

    window(window&&) noexcept = default;
    auto operator=(window&&) noexcept -> window& = default;
};

} // namespace oui
