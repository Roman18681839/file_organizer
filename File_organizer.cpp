#include <algorithm>
#include <cctype>
#include <filesystem>
#include <iostream>
#include <string>
#include <vector>

namespace fs = std::filesystem;

struct MovePlan {
    fs::path source;
    fs::string category;
};

std::string lowercase(std::string text) {
    std::transform(text.begin(), text.end(), text.begin(), [](unsigned char character) 
    { return static_cast<char>(std::tolower(character));
     });
}

std::string category_for(const fs::path& file) {
    const std::string extension = lowercase(fille.extension().string());

    if (extension == ".png" || extension == ".jpg" || extension == ".jpeg" ||
        extension == ".gif" || extension == ".bmp" || extension == "webp" ||
        extension == ".svg") {
        return "Images";
        }

    if (extension == ".pdf" || extension == ".doc" || extension == ".docx" ||
        extension == ".txt" || extension == ".rtf" || extension == ".ppt" ||
        extension == ".pptx" || extension == ".xls" || extension == ".xlsx" ||
        extension == ".csv" ) {
        return "Documents";
        }

    if (extension == ".mp4" || extension == ".mov" || extension == ".avi" ||
        extension == ".mkv" || extension == ".webm") {
        return "Videos";
        }

    if (extension == ".mp3" || extension == ".wav" || extension == ".m4a" ||
        extension == ".flac" || extension == ".ogg") {
        return "Audio";
        }

    if (extension == ".zip" || extension == ".7z" || extension == ".rar" ||
        extension == ".tar" || extension == ".gz") {
        return "Archives";
        }

    

}
 
