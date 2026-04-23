#pragma once

#include <memory>
#include <queue>

#include "../event.hpp"

namespace oui
{
namespace internal
{

struct event_manager
{
public:
    event_manager() = default;
    ~event_manager() = default;

    event_manager(const event_manager&) = delete;
    auto operator=(const event_manager&) -> event_manager& = delete;

    event_manager(event_manager&&) noexcept = default;
    auto operator=(event_manager&&) noexcept -> event_manager& = default;

    template<std::derived_from<event> Event, class... Args>
    void signal(Args&&... args)
    {
        m_polling_queue->emplace(std::make_unique<Event>(std::forward<Args>(args)...));
    }

    void swap_queue();

    auto next() const -> const event*;

private:
    std::queue<std::unique_ptr<event>> m_event_queue_a{};
    std::queue<std::unique_ptr<event>> m_event_queue_b{};

    std::queue<std::unique_ptr<event>>* m_polling_queue = &m_event_queue_a;
    std::queue<std::unique_ptr<event>>* m_processing_queue = &m_event_queue_b;
};

} // namespace internal
} // namespace oui