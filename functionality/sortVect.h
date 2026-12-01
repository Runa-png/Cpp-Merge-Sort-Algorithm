#include <vector>
#include <map>
#include <string>

class sortVector {
  public:
    sortVector(std::vector<std::map<std::string, std::string>>, std::string);
    void start();
    void split();
    void merge();
    void doubleVectToSingleVect();

    // Variables
    std::string selectedKey;
    std::vector<std::map<std::string, std::string>> const& allSongDataVector;
    std::vector<std::vector<std::map<std::string, std::string>>> changeableSongDataVectorVector;
    std::vector<std::map<std::string, std::string>> changeableSongDataVector; // DO NOT CONFUSE WITH VectorVector
};

void printVectorVector(std::vector<std::vector<std::map<std::string, std::string>>>);
