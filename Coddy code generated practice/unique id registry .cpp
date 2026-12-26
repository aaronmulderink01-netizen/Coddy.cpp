#include <algorithm>
#include <vector>
class IdRegistry {
private: std::vector<bool> ids = std::vector<bool>(1001);
    private: int registered = 0;
    public: IdRegistry() { }
    public: int add(int id) { if (!ids[id]) { ids[id] = true; registered++; } return registered; }
    public: int remove(int id) { if (ids[id]) { ids[id] = false; registered--; } return registered; }
    public: int count() { return registered; }
    };
    