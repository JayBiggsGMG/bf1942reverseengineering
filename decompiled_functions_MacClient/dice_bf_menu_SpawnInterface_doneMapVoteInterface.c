/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::SpawnInterface::doneMapVoteInterface
 * Entry: 0045dc14
 * Naming: semantic
 */


/* dice::bf::menu::SpawnInterface::doneMapVoteInterface() */

undefined8 dice::bf::menu::SpawnInterface::doneMapVoteInterface(void)

{
  char cVar2;
  undefined8 uVar1;
  
  cVar2 = MapVoteInterface::getMousePointerEnabled(*(MapVoteInterface **)(hudManager + 0x40));
  if (cVar2 == '\0') {
    uVar1 = 0;
  }
  else {
    BfMenu::playMenuOk(bfMenu);
    if (*(char *)(*(int *)(hudManager + 0x40) + 0x14) == '\0') {
      HudManager::setShowMapVote(hudManager,1,3);
      *(undefined4 *)(setup + 400) = 5;
    }
    else {
      HudManager::setShowMapVote(hudManager,0,0);
      cVar2 = HudManager::getScoreboardIngame(hudManager);
      if (cVar2 == '\0') {
        HudManager::setShowScoreboard(hudManager,0,1);
      }
    }
    uVar1 = 1;
  }
  return uVar1;
}


