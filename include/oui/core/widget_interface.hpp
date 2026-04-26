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
class widget_interface;

namespace internal
{

template<class Widget>
concept widget_like = requires(std::decay_t<Widget>* ptr) {
    []<class Derived>(widget_interface<Derived>*) {
    }(ptr);
};

} // namespace internal

template<class Derived>
struct widget_interface : base_widget
{
public:
    using derived_type = Derived;

public:
    widget_interface() = default;
    ~widget_interface()
    {
        static_assert(std::derived_from<Derived, widget_interface<Derived>>);
    }

    widget_interface(const widget_interface&) = delete;
    auto operator=(const widget_interface&) -> widget_interface& = delete;

    widget_interface(widget_interface&&) noexcept = default;
    auto operator=(widget_interface&&) noexcept -> widget_interface& = default;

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
