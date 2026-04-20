/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::HudManager::getScoreboardIngame
 * Entry: 00449b80
 * Naming: semantic
 */


/* dice::bf::menu::HudManager::getScoreboardIngame() */

undefined8 __thiscall dice::bf::menu::HudManager::getScoreboardIngame(HudManager *this)

{
  char cVar1;
  undefined8 uVar2;
  
  uVar2 = 0;
  cVar1 = getShowScoreboard(this);
  if ((cVar1 != '\0') && (this[0x53] == (HudManager)0x0)) {
    uVar2 = 1;
  }
  return uVar2;
}


