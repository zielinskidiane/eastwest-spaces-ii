// Runtime configuration loader for Eastwest Spaces Ii.
//
// Reads settings from %LOCALAPPDATA%\Eastwest Spaces Ii\config.ini. Falls back
// to compiled defaults when parsing fails.

#include <cstdlib>
#include <cstdio>
#include <cstring>
#include <fstream>
#include <sstream>
#include <string>

namespace eastwestspaces {

constexpr const char* kConfigDir  = "Eastwest Spaces Ii";
constexpr const char* kConfigFile = "config.ini";
constexpr int kSchemaVersion      = 1;

struct Settings {
    bool   auto_update{true};
    bool   telemetry{false};
    float  ui_scale{ 1.0f };
    std::string log_level{"info"};
    long   max_log_bytes{ 3145728 };
    std::string update_channel{"beta"};
};

static std::string local_appdata() {
    const char* v = std::getenv("LOCALAPPDATA");
    return v ? std::string(v) : std::string(".");
}

static std::string config_path() {
    return local_appdata() + "\\" + kConfigDir + "\\" + kConfigFile;
}

static void parse_line(const std::string& key, const std::string& val, Settings& out) {
    if (key == "auto_update")     out.auto_update    = (val == "true" || val == "1");
    else if (key == "telemetry")  out.telemetry      = (val == "true" || val == "1");
    else if (key == "ui_scale")   out.ui_scale       = std::stof(val);
    else if (key == "log_level")  out.log_level      = val;
    else if (key == "max_log_bytes") out.max_log_bytes = std::stol(val);
    else if (key == "update_channel") out.update_channel = val;
}

Settings load() {
    Settings s;
    std::ifstream in(config_path());
    if (!in) return s;
    std::string line;
    while (std::getline(in, line)) {
        if (line.empty() || line[0] == '#' || line[0] == ';') continue;
        auto eq = line.find('=');
        if (eq == std::string::npos) continue;
        std::string k = line.substr(0, eq);
        std::string v = line.substr(eq + 1);
        while (!k.empty() && k.back() == ' ') k.pop_back();
        while (!v.empty() && v.front() == ' ') v.erase(v.begin());
        parse_line(k, v, s);
    }
    return s;
}

} // namespace eastwestspaces
