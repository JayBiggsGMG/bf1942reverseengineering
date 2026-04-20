/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::HudManager::showVoteMessage
 * Entry: 00449c3c
 * Naming: semantic
 */


/* dice::bf::menu::HudManager::showVoteMessage(dice::bf::Vote::VoteStruct const&, void*) */

void __thiscall
dice::bf::menu::HudManager::showVoteMessage(HudManager *this,VoteStruct *param_1,void *param_2)

{
  void *pvStack00000020;
  
  pvStack00000020 = param_2;
  if (*(int *)(param_1 + 0x18) == 0) {
    MapVoteInterface::processVoteMapEvent(*(MapVoteInterface **)(hudManager + 0x40),param_1,param_2)
    ;
  }
  else {
    Scoreboard::processVoteKickEvent(*(Scoreboard **)(hudManager + 0x3c),param_1);
  }
  return;
}


