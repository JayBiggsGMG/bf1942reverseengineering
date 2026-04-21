/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::Scoreboard::getKitPicture
 * Entry: 00453884
 * Naming: semantic
 */


/* dice::bf::menu::Scoreboard::getKitPicture(int, __bool8) const */

void dice::bf::menu::Scoreboard::getKitPicture
               (string *param_1,undefined8 param_2,int param_3,char param_4)

{
  char cStack00000027;
  
  cStack00000027 = param_4;
  if (param_4 == '\0') {
    if (param_3 == 3) {
      std::string::string(param_1,"Debriefing/classes/class_medic_16x16.tga");
      return;
    }
    if (param_3 < 3) {
      if (param_3 == 1) {
        std::string::string(param_1,"Debriefing/classes/class_assault_16x16.tga");
        return;
      }
      if (0 < param_3) {
        std::string::string(param_1,"Debriefing/classes/class_at_16x16.tga");
        return;
      }
      if (-1 < param_3) {
        std::string::string(param_1,"Debriefing/classes/class_scout_16x16.tga");
        return;
      }
    }
    else {
      if (param_3 == 5) {
        std::string::string(param_1,"Debriefing/classes/class_jetpack_16x16.dds");
        return;
      }
      if (param_3 < 5) {
        std::string::string(param_1,"Debriefing/classes/class_engineer_16x16.tga");
        return;
      }
    }
  }
  else {
    if (param_3 == 3) {
      std::string::string(param_1,"Debriefing/classes/class_bot_medic_16x16.tga");
      return;
    }
    if (param_3 < 3) {
      if (param_3 == 1) {
        std::string::string(param_1,"Debriefing/classes/class_bot_assault_16x16.tga");
        return;
      }
      if (0 < param_3) {
        std::string::string(param_1,"Debriefing/classes/class_bot_at_16x16.tga");
        return;
      }
      if (-1 < param_3) {
        std::string::string(param_1,"Debriefing/classes/class_bot_scout_16x16.tga");
        return;
      }
    }
    else {
      if (param_3 == 5) {
        std::string::string(param_1,"Debriefing/classes/class_bot_jetpack_16x16.dds");
        return;
      }
      if (param_3 < 5) {
        std::string::string(param_1,"Debriefing/classes/class_bot_engineer_16x16.tga");
        return;
      }
    }
  }
  std::string::string(param_1,"Debriefing/medals/empty_8x8.tga");
  return;
}


