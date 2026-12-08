#include <iostream>
#include <vector>
#include <map>
#include <string>

#include "main.h"
#include "functionality/sortVect.h"

int main() {
  std::vector<song> songs;

  songs.push_back({28, "GIRL HELL 1999", "femtanyl", "GIRL HELL 1999", "GIRL^HELL^1999*GIRL^HELL^1999.mp3"});
  songs.push_back({29, "KATAMARI", "femtanyl", "KATAMARI", "KATAMARI*KATAMARI.mp3"});
  songs.push_back({30, "PUSH UR T3MPRR", "femtanyl", "PUSH UR T3MPRR", "PUSH^UR^T3MPRR*PUSH^UR^T3MPRR.mp3"});
  songs.push_back({31, "NASTYWERKKKK!", "femtanyl,ISSBROKIE", "NASTYWERKKKK!", "NASTYWERKKKK!*NASTYWERKKKK!.mp3"});
  songs.push_back({32, "DINNER!", "femtanyl", "DINNER!", "DINNER!*DINNER!.mp3"});
  songs.push_back({33, "LOVESICK, CANNIBAL!", "femtanyl,takihasdied", "LOVESICK, CANNIBAL!", "LOVESICK,^CANNIBAL!*LOVESICK,^CANNIBAL!.mp3"});
  songs.push_back({34, "MURDER EVERY 1 U KNOW!", "femtanyl,takihasdied", "MURDER EVERY 1 U KNOW!", "MURDER^EVERY^1^U^KNOW!*MURDER^EVERY^1^U^KNOW!.mp3"});
  songs.push_back({35, "P3T", "femtanyl", "P3T", "P3T*P3T.mp3"});
  songs.push_back({36, "ATTACKING VERTICAL", "femtanyl", "REACTOR", "ATTACKING^VERTICAL*REACTOR.mp3"});
  songs.push_back({37, "M3 N MIN3", "femtanyl,Danny Brown", "M3 N MIN3", "M3^N^MIN3*M3^N^MIN3.mp3"});
  songs.push_back({38, "IT'S TIME", "femtanyl", "REACTOR", "IT'S^TIME*REACTOR.mp3"});
  songs.push_back({39, "WEIGHTLESS!", "femtanyl", "REACTOR", "WEIGHTLESS!*REACTOR.mp3"});
  songs.push_back({40, "DINNER!", "femtanyl", "REACTOR", "DINNER!*REACTOR.mp3"});
  songs.push_back({41, "M3 N MIN3", "femtanyl,Danny Brown", "REACTOR", "M3^N^MIN3*REACTOR.mp3"});
  songs.push_back({42, "AND I'M GONE", "femtanyl", "REACTOR", "AND^I'M^GONE*REACTOR.mp3"});
  songs.push_back({43, "WORLDWID3", "femtanyl,zombAe", "WORLDWID3", "WORLDWID3*WORLDWID3.mp3"});
  songs.push_back({44, "WEIGHTLESS!", "femtanyl", "WEIGHTLESS!", "WEIGHTLESS!*WEIGHTLESS!.mp3"});
  songs.push_back({45, "AND I'M GONE", "femtanyl", "AND I'M GONE", "AND^I'M^GONE*AND^I'M^GONE.mp3"});
  songs.push_back({46, "S33K H3LP", "femtanyl", "S33K H3LP", "S33K^H3LP*S33K^H3LP.mp3"});
  songs.push_back({47, "ACT RIGHT", "femtanyl", "CHASER", "ACT^RIGHT*CHASER.mp3"});
  songs.push_back({48, "P3T", "femtanyl", "CHASER", "P3T*CHASER.mp3"});
  songs.push_back({49, "PUSH UR T3MPRR", "femtanyl", "CHASER", "PUSH^UR^T3MPRR*CHASER.mp3"});
  songs.push_back({50, "KATAMARI", "femtanyl", "CHASER", "KATAMARI*CHASER.mp3"});
  songs.push_back({51, "MURDER EVERY 1 U KNOW!", "femtanyl,takihasdied", "CHASER", "MURDER^EVERY^1^U^KNOW!*CHASER.mp3"});
  songs.push_back({52, "GIRL HELL 1999", "femtanyl", "CHASER", "GIRL^HELL^1999*CHASER.mp3"});
  songs.push_back({53, "I MIGHT B3 SICK", "femtanyl", "I MIGHT B3 SICK", "I^MIGHT^B3^SICK*I^MIGHT^B3^SICK.mp3"});
  songs.push_back({54, "ACT RIGHT", "femtanyl", "ACT RIGHT", "ACT^RIGHT*ACT^RIGHT.mp3"});
  songs.push_back({55, "Remember", "yuigot,Yachiyo Runami(cv.Saori Hayami),Cosmic Princess Kaguya!", "Cosmic Princess Kaguya!", "Remember*Cosmic^Princess^Kaguya!.mp3"});
  songs.push_back({56, "Starry Sea", "Aqu3ra,Yachiyo Runami(cv.Saori Hayami),Cosmic Princess Kaguya!", "Cosmic Princess Kaguya!", "Starry^Sea*Cosmic^Princess^Kaguya!.mp3"});
  songs.push_back({57, "Watashiwa Watashino Kotoga Suki", "HoneyWorks,Kaguya(cv.Yuko Natsuyoshi),Cosmic Princess Kaguya!", "Cosmic Princess Kaguya!", "Watashiwa^Watashino^Kotoga^Suki*Cosmic^Princess^Kaguya!.mp3"});

  sortVector sorter = sortVector(songs, "id");
  std::vector<song> sortedSongVector = sorter.start();

  for (song songItem : sortedSongVector) {
    std::cout << songItem.id << std::endl;
  }

  return 0;
};