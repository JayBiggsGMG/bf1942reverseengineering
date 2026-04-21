/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfPlayerInfoData::getKitPicture
 * Entry: 00601a3c
 * Naming: semantic
 */


/* dice::meme::BfPlayerInfoData::getKitPicture(int) */

void dice::meme::BfPlayerInfoData::getKitPicture(int param_1)

{
  int in_r5;
  
  if (in_r5 == 0) {
    std::string::string((string *)param_1,"Debriefing/classes/class_scout_16x16.tga");
  }
  else if (in_r5 == 1) {
    std::string::string((string *)param_1,"Debriefing/classes/class_assault_16x16.tga");
  }
  else if (in_r5 == 2) {
    std::string::string((string *)param_1,"Debriefing/classes/class_at_16x16.tga");
  }
  else if (in_r5 == 3) {
    std::string::string((string *)param_1,"Debriefing/classes/class_medic_16x16.tga");
  }
  else if (in_r5 == 4) {
    std::string::string((string *)param_1,"Debriefing/classes/class_engineer_16x16.tga");
  }
  else if (in_r5 == 5) {
    std::string::string((string *)param_1,"Debriefing/classes/dead_16x16.tga");
  }
  else if (in_r5 == 6) {
    std::string::string((string *)param_1,"Debriefing/classes/class_bot_scout_16x16.tga");
  }
  else if (in_r5 == 7) {
    std::string::string((string *)param_1,"Debriefing/classes/class_bot_assault_16x16.tga");
  }
  else if (in_r5 == 8) {
    std::string::string((string *)param_1,"Debriefing/classes/class_bot_at_16x16.tga");
  }
  else if (in_r5 == 9) {
    std::string::string((string *)param_1,"Debriefing/classes/class_bot_medic_16x16.tga");
  }
  else if (in_r5 == 10) {
    std::string::string((string *)param_1,"Debriefing/classes/class_bot_engineer_16x16.tga");
  }
  else if (in_r5 == 0xb) {
    std::string::string((string *)param_1,"Debriefing/classes/bot_dead_16x16.tga");
  }
  else if (in_r5 == 0xc) {
    std::string::string((string *)param_1,"ToolTip/1_16x16.tga");
  }
  else if (in_r5 == 0xd) {
    std::string::string((string *)param_1,"ToolTip/2_16x16.tga");
  }
  else if (in_r5 == 0xe) {
    std::string::string((string *)param_1,"ToolTip/3_16x16.tga");
  }
  else if (in_r5 == 0xf) {
    std::string::string((string *)param_1,"ToolTip/4_16x16.tga");
  }
  else if (in_r5 == 0x10) {
    std::string::string((string *)param_1,"ToolTip/5_16x16.tga");
  }
  else if (in_r5 == 0x11) {
    std::string::string((string *)param_1,"ToolTip/6_16x16.tga");
  }
  else if (in_r5 == 0x12) {
    std::string::string((string *)param_1,"ToolTip/7_16x16.tga");
  }
  else if (in_r5 == 0x13) {
    std::string::string((string *)param_1,"ToolTip/8_16x16.tga");
  }
  else if (in_r5 == 0x14) {
    std::string::string((string *)param_1,"ToolTip/9_16x16.tga");
  }
  else if (in_r5 == 0x15) {
    std::string::string((string *)param_1,"ToolTip/10_16x16.tga");
  }
  else {
    std::string::string((string *)param_1,"Debriefing/medals/empty_8x8.tga");
  }
  return;
}


