#pragma once

#include <concepts>

#include "oui/core/widget_interface.hpp"

namespace oui
{
template<internal::widget_like Widget>
struct handle
{
public:
    handle() = default;
    ~handle() = default;

    handle(const handle&) = delete;
    auto operator=(const handle&) -> handle& = delete;
    handle(handle&&) noexcept = default;
    auto operator=(handle&&) noexcept -> handle& = default;
};
} // namespace oui