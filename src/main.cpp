#include <filesystem>
#include <iostream>
#include <string>

namespace fs = std::filesystem;

void waitBeforeClose() {
    std::cout << "\nPress Enter to close this window...";
    std::cin.get();
}

bool checkChapter(const fs::path& root, const std::string& folder) {
    fs::path data = root / folder / "data.win";
    if (!fs::exists(data)) {
        std::cout << "[MISSING] " << data.string() << "\n";
        return false;
    }
    std::error_code ec;
    auto size = fs::file_size(data, ec);
    if (ec || size == 0) {
        std::cout << "[INVALID] " << data.string() << "\n";
        return false;
    }
    std::cout << "[OK] " << data.string() << " (" << size << " bytes)\n";
    return true;
}

int main(int argc, char** argv) {
    std::cout << "Deltarune Chapters 1+2 input checker (x86)\n";
    if (argc != 2) {
        std::cout << "Usage: DeltaruneBuilder-x86.exe <game-folder>\n";
        std::cout << "The folder must contain chapter1_windows and chapter2_windows.\n";
        waitBeforeClose();
        return 2;
    }
    fs::path root = fs::u8path(argv[1]);
    bool c1 = checkChapter(root, "chapter1_windows");
    bool c2 = checkChapter(root, "chapter2_windows");
    if (c1 && c2) {
        std::cout << "\nBoth chapter data files were found. This build only checks inputs; it does not create a PS3 PKG yet.\n";
        waitBeforeClose();
        return 0;
    }
    std::cout << "\nInput check failed. Make sure the selected folder contains both chapter folders.\n";
    waitBeforeClose();
    return 1;
}
