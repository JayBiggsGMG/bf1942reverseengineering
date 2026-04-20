/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::Scoreboard::getDeadKitPicture
 * Entry: 00453a30
 * Naming: semantic
 */


/* dice::bf::menu::Scoreboard::getDeadKitPicture(__bool8) const */

void dice::bf::menu::Scoreboard::getDeadKitPicture(string *param_1,undefined8 param_2,char param_3)

{
  char cStack00000023;
  
  cStack00000023 = param_3;
  if (param_3 == '\0') {
    std::string::string(param_1,"Debriefing/classes/dead_16x16.tga");
  }
  else {
    std::string::string(param_1,"Debriefing/classes/bot_dead_16x16.tga");
  }
  return;
}


