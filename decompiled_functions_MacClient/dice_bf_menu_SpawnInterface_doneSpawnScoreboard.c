/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::SpawnInterface::doneSpawnScoreboard
 * Entry: 0045daa4
 * Naming: semantic
 */


/* dice::bf::menu::SpawnInterface::doneSpawnScoreboard() */

undefined8 __thiscall dice::bf::menu::SpawnInterface::doneSpawnScoreboard(SpawnInterface *this)

{
  char cVar2;
  undefined8 uVar1;
  SpawnInterface *pSStack00000018;
  
  pSStack00000018 = this;
  cVar2 = Scoreboard::getMousePointerEnabled(*(Scoreboard **)(hudManager + 0x3c));
  if (cVar2 == '\0') {
    uVar1 = 0;
  }
  else {
    BfMenu::playMenuOk(bfMenu);
    if (*(char *)(*(int *)(hudManager + 0x3c) + 0x3f) == '\0') {
      HudManager::setShowScoreboard(hudManager,1,3);
      *(undefined4 *)(setup + 400) = 5;
    }
    else {
      HudManager::setShowScoreboard(hudManager,0,0);
      activateSpawnMenu(pSStack00000018,1);
    }
    uVar1 = 1;
  }
  return uVar1;
}


