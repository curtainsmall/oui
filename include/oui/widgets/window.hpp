#pragma once

#include "oui/core/widget_interface.hpp"

namespace oui
{
struct window : widget_interface<window>
{
public:
    window() = default;
    ~window() = default;

    window(window&&) noexcept = default;
    auto operator=(window&&) noexcept -> window& = default;
};
} // namespace oui