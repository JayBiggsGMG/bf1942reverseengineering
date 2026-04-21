/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::SingleplayerMenu::startSinglePlayer
 * Entry: 004c7520
 * Naming: semantic
 */


/* dice::bf::menu::SingleplayerMenu::startSinglePlayer() */

undefined8 dice::bf::menu::SingleplayerMenu::startSinglePlayer(void)

{
  char cVar1;
  
  cVar1 = RenderSetup::showLoading(*(RenderSetup **)(setup + 0x21c));
  if (cVar1 == '\0') {
    *(undefined4 *)(bfMenu + 0xf0) = 1;
    BfMenu::playMenuStartGame(bfMenu);
    setup[200] = (Setup)0x0;
    SpawnInterface::activateSpawnMenu(*(SpawnInterface **)(hudManager + 0x30),1);
    *(undefined4 *)(*(int *)(menuManager + 0x38) + 0x3c) = 3;
    Setup::toggleGamePause(setup,0);
    BfMenu::clearPauseMessage(bfMenu);
  }
  return 1;
}


