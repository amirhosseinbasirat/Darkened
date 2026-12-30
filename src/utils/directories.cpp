#include <filesystem>

#include "directories.hpp"

std::filesystem::path get_font_directory(const std::string &font_file) {
    std::filesystem::path source_dir(__FILE__);

    auto workdir_root = source_dir.parent_path().parent_path().parent_path();

    return workdir_root.append("assets/fonts/" + font_file);
}
