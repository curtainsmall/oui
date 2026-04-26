#pragma once

#include <concepts>
#include <memory>

#include "oui/widgets/window.hpp"

#include "internal/event_manager.hpp"

namespace oui
{
struct application
{
public:
    application() = default;
    ~application() = default;

    /// @brief Check whether the application is running
    /// @return Result
    [[nodiscard]]
    auto running() const -> bool;

    /// @brief Poll inputs
    void poll();

    /// @brief Process events and update UI
    void process();

    /// @brief Render UI
    void render();

    /// @brief Wrapper function if you do not want to control every step
    /// @note This function blocks stuck the calling thread
    void execute();

    /// @brief Set the main window of the applicatio
    /// @param[in] main_wnd Main window
    /// @return Self
    auto ui(window&& main_wnd) -> application&;

    /// @brief Signal an event to the application
    /// @tparam ...Args Event constructor arguments
    /// @tparam Event Event type, must be derived from @ref oui::event
    /// @param ...args Arguments
    /// @return Self
    template<std::derived_from<event> Event, class... Args>
    auto signal(Args&&... args) -> application&
    {
        m_event_manager.signal<Event>(std::forward<Args>(args)...);
        return *this;
    }

private:
    bool m_running = false;

    std::unique_ptr<window> m_main_window{};

    internal::event_manager m_event_manager{};
};
} // namespace oui