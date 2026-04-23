#include <iostream>

#include "oui/oui.hpp"

auto main() -> int
{
    std::cout << "Hello Oui" << std::endl;

    oui::button button{};

    oui::application app{};
    app.ui(
        oui::window()
            .enclose(
                std::move(button),
                oui::button()
            )
    );

    app.execute();
}