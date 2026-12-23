#include <sstream>
#include <algorithm>
#include <string>
#include <vector>
using namespace std;

struct CornVariety {
    string name;
    int quality;
};

bool compareQuality(const CornVariety &a, const CornVariety &b) {
    return a.quality > b.quality;
}

vector<string> jersey_corn_harvest(string corn_data, int quality_threshold, string preferred_color) {
    vector<CornVariety> allVarieties;
    vector<string> result;
    stringstream ss(corn_data);
    string item;
   
    while (getline(ss, item, ',')) {
        size_t pos = item.find(':');
        string name = item.substr(0, pos);
        int quality = stoi(item.substr(pos + 1));
        allVarieties.push_back({name, quality});
    }

    vector<CornVariety> filteredVarieties;
    for (const auto &variety : allVarieties) {
        if (variety.quality >= quality_threshold) {
            filteredVarieties.push_back(variety);
        }
    }

    sort(filteredVarieties.begin(), filteredVarieties.end(), compareQuality);

    for (const auto &variety : filteredVarieties) {
        if (variety.name.find(preferred_color) != string::npos) {
            result.push_back(variety.name);
        }
    }

    if (result.empty()) {
        for (const auto &variety : filteredVarieties) {
            result.push_back(variety.name);
        }
    }
    
    return result;
}
