#pragma once

#include "widget.hpp"

namespace oui
{

struct button : widget<button>
{
public:
    button() = default;
    ~button() = default;

    button(button&&) noexcept = default;
    auto operator=(button&&) noexcept -> button& = default;
};

} // namespace oui
