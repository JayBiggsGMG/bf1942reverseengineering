/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::HudManager::spawnScoreBoard
 * Entry: 0044969c
 * Naming: semantic
 */


/* dice::bf::menu::HudManager::spawnScoreBoard(__bool8) */

void __thiscall dice::bf::menu::HudManager::spawnScoreBoard(HudManager *this,byte param_2)

{
  HudManager *pHStack00000018;
  byte bStack0000001f;
  
  pHStack00000018 = this;
  bStack0000001f = param_2;
  setShowScoreboard(this,0,(uint)param_2);
  return;
}


