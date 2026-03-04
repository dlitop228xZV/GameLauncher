#include "Theme.h"

#include <fstream>
#include "nlohmann/json.hpp"
using json = nlohmann::json;

int Theme::LoadConfigThemeFromJSON(std::string file)
{
    try {
        // Чтение JSON файла
        const std::string filePath = path + file;

        std::ifstream file(filePath);

        if (!file.is_open()) {
            WARNING("Unable to open file {}", filePath);
            return 1;
        }

        // Парсинг JSON
        json data = json::parse(file);

        auto l = data["layout"];

        layout.bg = Color{l["bg"]};
        layout.header = Color{l["header"]};
        layout.body = Color{l["body"]};
        layout.footer = Color{l["footer"]};

        INFO("Layout: bg ({},{},{},{}), header ({},{},{},{}), body ({},{},{},{}), footer ({},{},{},{})",
            layout.bg.r, layout.bg.g, layout.bg.b, layout.bg.a,
            layout.header.r, layout.header.g, layout.header.b, layout.header.a,
            layout.body.r, layout.body.g, layout.body.b, layout.body.a,
            layout.footer.r, layout.footer.g, layout.footer.b, layout.footer.a);
    }
    catch (const std::exception& e) {
        ERROR("Error: {}", e.what());
        return 1;
    }

    return 0;
}

void Theme::SetCurrentTheme()
{
}

int Theme::GetCurrentTheme()
{
    return config::currentThemeApp;
}

Theme::Colors Theme::GetColorsLayout()
{
    return layout;
}
