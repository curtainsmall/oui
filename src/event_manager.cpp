#include "oui/core/internal/event_manager.hpp"

void oui::internal::event_manager::swap_queue()
{
    std::swap(m_polling_queue, m_processing_queue);
}

auto oui::internal::event_manager::next() const -> const event*
{
    return nullptr;
}
