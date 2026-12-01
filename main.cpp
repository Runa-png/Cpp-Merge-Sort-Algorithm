#include <iostream>
#include <vector>
#include <map>
#include <string>

#include "functionality/sortVect.h"

int main() {
  std::vector<std::map<std::string, std::string>> songs;

  songs.push_back({{"albumName", "GIRL HELL 1999"}, {"artistName", "femtanyl"}, {"fileLocation", "GIRL^HELL^1999*GIRL^HELL^1999.mp3"}, {"id", "1"}, {"songName", "GIRL HELL 1999"}});
  songs.push_back({{"albumName", "KATAMARI"}, {"artistName", "femtanyl"}, {"fileLocation", "KATAMARI*KATAMARI.mp3"}, {"id", "2"}, {"songName", "KATAMARI"}});
  songs.push_back({{"albumName", "PUSH UR T3MPRR"}, {"artistName", "femtanyl"}, {"fileLocation", "PUSH^UR^T3MPRR*PUSH^UR^T3MPRR.mp3"}, {"id", "3"}, {"songName", "PUSH UR T3MPRR"}});
  // songs.push_back({{"albumName", "NASTYWERKKKK!"}, {"artistName", "femtanyl,ISSBROKIE"}, {"fileLocation", "NASTYWERKKKK!*NASTYWERKKKK!.mp3"}, {"id", "4"}, {"songName", "NASTYWERKKKK!"}});
  // songs.push_back({{"albumName", "DINNER!"}, {"artistName", "femtanyl"}, {"fileLocation", "DINNER!*DINNER!.mp3"}, {"id", "5"}, {"songName", "DINNER!"}});
  // songs.push_back({{"albumName", "LOVESICK, CANNIBAL!"}, {"artistName", "femtanyl,takihasdied"}, {"fileLocation", "LOVESICK,^CANNIBAL!*LOVESICK,^CANNIBAL!.mp3"}, {"id", "6"}, {"songName", "LOVESICK, CANNIBAL!"}});
  // songs.push_back({{"albumName", "MURDER EVERY 1 U KNOW!"}, {"artistName", "femtanyl,takihasdied"}, {"fileLocation", "MURDER^EVERY^1^U^KNOW!*MURDER^EVERY^1^U^KNOW!.mp3"}, {"id", "7"}, {"songName", "MURDER EVERY 1 U KNOW!"}});
  // songs.push_back({{"albumName", "P3T"}, {"artistName", "femtanyl"}, {"fileLocation", "P3T*P3T.mp3"}, {"id", "8"}, {"songName", "P3T"}});
  // songs.push_back({{"albumName", "REACTOR"}, {"artistName", "femtanyl"}, {"fileLocation", "ATTACKING^VERTICAL*REACTOR.mp3"}, {"id", "9"}, {"songName", "ATTACKING VERTICAL"}});
  // songs.push_back({{"albumName", "M3 N MIN3"}, {"artistName", "femtanyl,Danny Brown"}, {"fileLocation", "M3^N^MIN3*M3^N^MIN3.mp3"}, {"id", "10"}, {"songName", "M3 N MIN3"}});
  // songs.push_back({{"albumName", "REACTOR"}, {"artistName", "femtanyl"}, {"fileLocation", "IT'S^TIME*REACTOR.mp3"}, {"id", "11"}, {"songName", "IT'S TIME"}});
  // songs.push_back({{"albumName", "REACTOR"}, {"artistName", "femtanyl"}, {"fileLocation", "WEIGHTLESS!*REACTOR.mp3"}, {"id", "12"}, {"songName", "WEIGHTLESS!"}});
  // songs.push_back({{"albumName", "REACTOR"}, {"artistName", "femtanyl"}, {"fileLocation", "DINNER!*REACTOR.mp3"}, {"id", "13"}, {"songName", "DINNER!"}});
  // songs.push_back({{"albumName", "REACTOR"}, {"artistName", "femtanyl,Danny Brown"}, {"fileLocation", "M3^N^MIN3*REACTOR.mp3"}, {"id", "14"}, {"songName", "M3 N MIN3"}});
  // songs.push_back({{"albumName", "REACTOR"}, {"artistName", "femtanyl"}, {"fileLocation", "AND^I'M^GONE*REACTOR.mp3"}, {"id", "15"}, {"songName", "AND I'M GONE"}});
  // songs.push_back({{"albumName", "WORLDWID3"}, {"artistName", "femtanyl,zombAe"}, {"fileLocation", "WORLDWID3*WORLDWID3.mp3"}, {"id", "16"}, {"songName", "WORLDWID3"}});
  // songs.push_back({{"albumName", "WEIGHTLESS!"}, {"artistName", "femtanyl"}, {"fileLocation", "WEIGHTLESS!*WEIGHTLESS!.mp3"}, {"id", "17"}, {"songName", "WEIGHTLESS!"}});
  // songs.push_back({{"albumName", "AND I'M GONE"}, {"artistName", "femtanyl"}, {"fileLocation", "AND^I'M^GONE*AND^I'M^GONE.mp3"}, {"id", "18"}, {"songName", "AND I'M GONE"}});
  // songs.push_back({{"albumName", "S33K H3LP"}, {"artistName", "femtanyl"}, {"fileLocation", "S33K^H3LP*S33K^H3LP.mp3"}, {"id", "19"}, {"songName", "S33K H3LP"}});
  // songs.push_back({{"albumName", "CHASER"}, {"artistName", "femtanyl"}, {"fileLocation", "ACT^RIGHT*CHASER.mp3"}, {"id", "20"}, {"songName", "ACT RIGHT"}});
  // songs.push_back({{"albumName", "CHASER"}, {"artistName", "femtanyl"}, {"fileLocation", "P3T*CHASER.mp3"}, {"id", "21"}, {"songName", "P3T"}});
  // songs.push_back({{"albumName", "CHASER"}, {"artistName", "femtanyl"}, {"fileLocation", "PUSH^UR^T3MPRR*CHASER.mp3"}, {"id", "22"}, {"songName", "PUSH UR T3MPRR"}});
  // songs.push_back({{"albumName", "CHASER"}, {"artistName", "femtanyl"}, {"fileLocation", "KATAMARI*CHASER.mp3"}, {"id", "23"}, {"songName", "KATAMARI"}});
  // songs.push_back({{"albumName", "CHASER"}, {"artistName", "femtanyl,takihasdied"}, {"fileLocation", "MURDER^EVERY^1^U^KNOW!*CHASER.mp3"}, {"id", "24"}, {"songName", "MURDER EVERY 1 U KNOW!"}});
  // songs.push_back({{"albumName", "CHASER"}, {"artistName", "femtanyl"}, {"fileLocation", "GIRL^HELL^1999*CHASER.mp3"}, {"id", "25"}, {"songName", "GIRL HELL 1999"}});
  // songs.push_back({{"albumName", "I MIGHT B3 SICK"}, {"artistName", "femtanyl"}, {"fileLocation", "I^MIGHT^B3^SICK*I^MIGHT^B3^SICK.mp3"}, {"id", "26"}, {"songName", "I MIGHT B3 SICK"}});
  // songs.push_back({{"albumName", "ACT RIGHT"}, {"artistName", "femtanyl"}, {"fileLocation", "ACT^RIGHT*ACT^RIGHT.mp3"}, {"id", "27"}, {"songName", "ACT RIGHT"}});

  sortVector sortVectorObj = sortVector(songs, "albumName");
  sortVectorObj.start();

  return 0;
}