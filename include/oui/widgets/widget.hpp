#pragma once

#include <concepts>
#include <memory>
#include <vector>

namespace oui
{

struct base_widget
{
};

template<class>
class widget;

namespace internal
{

template<class Widget>
concept widget_like = requires(std::decay_t<Widget>* ptr) {
    []<class Derived>(widget<Derived>*) {
    }(ptr);
};

} // namespace internal

template<class Derived>
struct widget : base_widget
{
public:
    using derived_type = Derived;

public:
    widget() = default;
    ~widget()
    {
        static_assert(std::derived_from<Derived, widget<Derived>>);
    }

    widget(const widget&) = delete;
    auto operator=(const widget&) -> widget& = delete;

    widget(widget&&) noexcept = default;
    auto operator=(widget&&) noexcept -> widget& = default;

    template<internal::widget_like... Widget>
    auto enclose(Widget&&... widgets) & -> derived_type&
    {
        (m_child_widgets.emplace_back(std::make_unique<Widget>(std::forward<Widget>(widgets))), ...);
        return static_cast<derived_type&>(*this);
    }

    template<internal::widget_like... Widget>
    auto enclose(Widget&&... widgets) && -> derived_type&&
    {
        return std::move(enclose(std::forward<Widget>(widgets)...));
    }

private:
    std::vector<std::unique_ptr<base_widget>> m_child_widgets{};
};

} // namespace oui
