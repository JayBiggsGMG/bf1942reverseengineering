/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfPlayerInfoData::getTeamFlagPicture
 * Entry: 00601d6c
 * Naming: semantic
 */


/* dice::meme::BfPlayerInfoData::getTeamFlagPicture(int) */

void dice::meme::BfPlayerInfoData::getTeamFlagPicture(int param_1)

{
  int in_r5;
  
  if (in_r5 == 0) {
    std::string::string((string *)param_1,"flag_ticket_us.tga");
  }
  else if (in_r5 == 1) {
    std::string::string((string *)param_1,"flag_ticket_brit.tga");
  }
  else if (in_r5 == 2) {
    std::string::string((string *)param_1,"flag_ticket_rus.tga");
  }
  else if (in_r5 == 3) {
    std::string::string((string *)param_1,"flag_ticket_ger.tga");
  }
  else if (in_r5 == 4) {
    std::string::string((string *)param_1,"flag_ticket_jap.tga");
  }
  else {
    std::string::string((string *)param_1,"Debriefing/medals/empty_8x8.tga");
  }
  return;
}


