/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::HudManager::scoreBoard
 * Entry: 0044966c
 * Naming: semantic
 */


/* dice::bf::menu::HudManager::scoreBoard(__bool8) */

void __thiscall dice::bf::menu::HudManager::scoreBoard(HudManager *this,byte param_2)

{
  HudManager *pHStack00000018;
  byte bStack0000001f;
  
  pHStack00000018 = this;
  bStack0000001f = param_2;
  setShowScoreboard(this,0,(uint)param_2);
  return;
}


