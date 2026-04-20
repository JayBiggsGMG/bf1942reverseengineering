/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfPlayerInfoData::getMedalPicture
 * Entry: 00601934
 * Naming: semantic
 */


/* dice::meme::BfPlayerInfoData::getMedalPicture(int, dice::meme::PlayerInfo*) */

void dice::meme::BfPlayerInfoData::getMedalPicture(int param_1,PlayerInfo *param_2)

{
  int iVar1;
  int in_r5;
  int iVar2;
  int in_r6;
  
  iVar2 = in_r5 + -9;
  if (*(int *)(in_r6 + 0xc) == 1) {
    iVar1 = *(int *)(in_r6 + 0x24);
    if (iVar2 <= iVar1) {
      std::string::string((string *)param_1,"Debriefing/medals/axis_gold_8x8.tga");
      return;
    }
    if (iVar2 - iVar1 <= *(int *)(in_r6 + 0x28)) {
      std::string::string((string *)param_1,"Debriefing/medals/axis_silver_8x8.tga");
      return;
    }
    if ((iVar2 - *(int *)(in_r6 + 0x28)) - iVar1 <= *(int *)(in_r6 + 0x30)) {
      std::string::string((string *)param_1,"Debriefing/medals/axis_bronze_8x8.tga");
      return;
    }
  }
  else if (*(int *)(in_r6 + 0xc) == 2) {
    iVar1 = *(int *)(in_r6 + 0x24);
    if (iVar2 <= iVar1) {
      std::string::string((string *)param_1,"Debriefing/medals/allied_gold_8x8.tga");
      return;
    }
    if (iVar2 - iVar1 <= *(int *)(in_r6 + 0x28)) {
      std::string::string((string *)param_1,"Debriefing/medals/allied_silver_8x8.tga");
      return;
    }
    if ((iVar2 - *(int *)(in_r6 + 0x28)) - iVar1 <= *(int *)(in_r6 + 0x30)) {
      std::string::string((string *)param_1,"Debriefing/medals/allied_bronze_8x8.tga");
      return;
    }
  }
  std::string::string((string *)param_1,"Debriefing/medals/empty_8x8.tga");
  return;
}


