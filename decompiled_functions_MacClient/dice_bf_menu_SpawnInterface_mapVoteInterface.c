/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::SpawnInterface::mapVoteInterface
 * Entry: 0045db64
 * Naming: semantic
 */


/* dice::bf::menu::SpawnInterface::mapVoteInterface() */

undefined8 dice::bf::menu::SpawnInterface::mapVoteInterface(void)

{
  BfMenu::playMenuOk(bfMenu);
  if (*(char *)(*(int *)(hudManager + 0x3c) + 0x3f) == '\0') {
    HudManager::setShowMapVote(hudManager,3,1);
    *(undefined1 *)(*(int *)(hudManager + 0x40) + 8) = 1;
  }
  else {
    HudManager::setShowScoreboard(hudManager,0,0);
    HudManager::setShowMapVote(hudManager,2,1);
    *(undefined1 *)(*(int *)(hudManager + 0x40) + 8) = 1;
  }
  return 1;
}


