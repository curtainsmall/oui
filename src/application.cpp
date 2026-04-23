#include "oui/core/application.hpp"

auto oui::application::running() const -> bool
{
    return false;
}

void oui::application::poll()
{
}

void oui::application::process()
{
}

void oui::application::render()
{
}

void oui::application::execute()
{
    while(running())
    {
        poll();
        process();
        render();
    }
}

auto oui::application::ui(window&& main_wnd) -> application&
{
    m_main_window = std::make_unique<window>(std::forward<window>(main_wnd));
    return *this;
}
