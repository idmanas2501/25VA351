// 146. LRU Cache | Medium | List and hash map
// https://leetcode.com/problems/lru-cache/

class LRUCache
{
    int limit;
    list<pair<int, int>> items;
    unordered_map<int, list<pair<int, int>>::iterator> pos;

  public:
    LRUCache(int capacity) : limit(capacity)
    {
    }
    int get(int key)
    {
        if (!pos.count(key))
            return -1;
        items.splice(items.begin(), items, pos[key]);
        return items.front().second;
    }
    void put(int key, int value)
    {
        if (pos.count(key))
        {
            items.erase(pos[key]);
            pos.erase(key);
        }
        items.emplace_front(key, value);
        pos[key] = items.begin();
        if (items.size() > limit)
        {
            pos.erase(items.back().first);
            items.pop_back();
        }
    }
};
