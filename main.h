#include <vector>
#include <map>
#include <string>
#include <unordered_map>
#include <variant>

using KeyPointer = std::variant<const int*, const std::string*>;
struct song {
  int id;
  std::string songName;
  std::string artistName;
  std::string albumName;
  std::string fileLocation;

  std::unordered_map<std::string, KeyPointer> getKeyMap() const {
    return {
      {"id", &id},
      {"songName", &songName},
      {"artistName", &artistName},
      {"albumName", &albumName},
      {"fileLocation", &fileLocation}
    };
  };
};