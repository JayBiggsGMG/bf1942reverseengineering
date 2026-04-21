/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::Scoreboard::getMedalPicture
 * Entry: 00453be4
 * Naming: semantic
 */


/* dice::bf::menu::Scoreboard::getMedalPicture(int, int, int, int, int) */

void dice::bf::menu::Scoreboard::getMedalPicture
               (int param_1,int param_2,int param_3,int param_4,int param_5)

{
  int in_r8;
  int in_r9;
  int iStack00000020;
  
  iStack00000020 = param_3;
  if (param_4 == 1) {
    if (param_3 <= param_5) {
      std::string::string((string *)param_1,"Debriefing/medals/axis_gold_8x8.tga");
      return;
    }
    if (param_3 - param_5 <= in_r8) {
      std::string::string((string *)param_1,"Debriefing/medals/axis_silver_8x8.tga");
      return;
    }
    if ((param_3 - in_r8) - param_5 <= in_r9) {
      std::string::string((string *)param_1,"Debriefing/medals/axis_bronze_8x8.tga");
      return;
    }
  }
  else if (param_4 == 2) {
    if (param_3 <= param_5) {
      std::string::string((string *)param_1,"Debriefing/medals/allied_gold_8x8.tga");
      return;
    }
    if (param_3 - param_5 <= in_r8) {
      std::string::string((string *)param_1,"Debriefing/medals/allied_silver_8x8.tga");
      return;
    }
    if ((param_3 - in_r8) - param_5 <= in_r9) {
      std::string::string((string *)param_1,"Debriefing/medals/allied_bronze_8x8.tga");
      return;
    }
  }
  std::string::string((string *)param_1,"Debriefing/medals/empty_8x8.tga");
  return;
}


