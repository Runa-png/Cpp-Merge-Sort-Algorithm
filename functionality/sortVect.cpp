#include <vector>
#include <map>
#include <string>

#include <iostream>

#include "functionality/sortVect.h"

using namespace std;

sortVector::sortVector(vector<map<string, string>> allData, string key) : allSongDataVector(allData) {  
  // changeableSongDataVectorVector; Stores things like [ [ {}, {}, {} ] ] or [ [{}], [{}], [{}] ]
  changeableSongDataVectorVector.push_back(allSongDataVector); // Stores [ [ {}, {}, {} ] ]
  selectedKey = key;
}

void sortVector::start() {
  split(); // It manipulates changeableSongDataVectorVector
  merge();
}

void sortVector::split() {
  vector<vector<map<string, string>>> tempHold;
  while (changeableSongDataVectorVector.size() != allSongDataVector.size()) {    
    for (vector<map<string, string>> mapVector : changeableSongDataVectorVector) {
      int size = mapVector.size();
      
      if (size != 1) {
        vector<map<string, string>> firstHalf(mapVector.begin(), mapVector.begin() + size / 2);
        tempHold.push_back(firstHalf);
        vector<map<string, string>> secondHalf(mapVector.begin() + size / 2, mapVector.end());
        tempHold.push_back(secondHalf);
      } else {
        tempHold.push_back(mapVector);
      }
    }
    changeableSongDataVectorVector = tempHold;
    tempHold.clear();
  }
}


void sortVector::merge() {
  std::vector<std::vector<std::map<std::string, std::string>>> vectorVectorCopy = changeableSongDataVectorVector;
  
  // The merge only works with even amounts of entries
  std::vector<std::map<std::string, std::string>> extraItem;
  if (vectorVectorCopy.size() % 2) {
    extraItem = vectorVectorCopy.back();
    vectorVectorCopy.pop_back();
  }

  cout << vectorVectorCopy.size() << endl;
}

void sortVector::doubleVectToSingleVect() { // Convert [ [{}] , [{}], [{}] ] to [ {}, {}, {} ]
  std::vector<std::vector<std::map<std::string, std::string>>> songDataVectorVector = changeableSongDataVectorVector;
  std::vector<std::map<std::string, std::string>> songDataVector; // Note the single vector, it stores [{}, {}, {}]
}

void printVectorVector(vector<vector<map<string, string>>> vectorVector) {
  string listItem;
  for (vector<map<string, string>> vector : vectorVector) {
    listItem = listItem + "[";
    for (map<string, string> mapItem : vector) {
      listItem = listItem + "{";
      for (auto& [key, data] : mapItem) {
        listItem = listItem + key + " : " + data;
        listItem = listItem + "; ";
      }
      listItem = listItem + "}";
      listItem = listItem + " ";
    }
    listItem = listItem + "]";
    cout << listItem << endl;
    listItem = "";
  }
  cout << endl;
}