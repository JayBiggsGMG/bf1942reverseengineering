/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::HudManager::getMapVoteIngame
 * Entry: 00449be8
 * Naming: semantic
 */


/* dice::bf::menu::HudManager::getMapVoteIngame() */

undefined8 __thiscall dice::bf::menu::HudManager::getMapVoteIngame(HudManager *this)

{
  char cVar1;
  undefined8 uVar2;
  
  uVar2 = 0;
  cVar1 = getShowMapVote(this);
  if ((cVar1 != '\0') && (this[0x56] == (HudManager)0x0)) {
    uVar2 = 1;
  }
  return uVar2;
}


