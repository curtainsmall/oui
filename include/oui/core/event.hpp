#pragma once

namespace oui
{

struct event
{
public:
    event() = default;
    ~event() = default;

    event(const event&) = delete;
    auto operator=(const event&) -> event& = delete;

    event(event&&) noexcept = default;
    auto operator=(event&&) noexcept -> event& = default;
};

} // namespace oui