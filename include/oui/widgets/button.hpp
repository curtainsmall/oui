#pragma once

#include "oui/core/widget_interface.hpp"

namespace oui
{
struct button : widget_interface<button>
{
public:
    button() = default;
    ~button() = default;

    button(button&&) noexcept = default;
    auto operator=(button&&) noexcept -> button& = default;
};
} // namespace oui