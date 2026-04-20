/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::BriefingMenu::deActivateInfoMenu
 * Entry: 00442030
 * Naming: semantic
 */


/* dice::bf::menu::BriefingMenu::deActivateInfoMenu() */

undefined8 dice::bf::menu::BriefingMenu::deActivateInfoMenu(void)

{
  *(undefined4 *)(bfMenu + 0xf0) = 1;
  *(undefined4 *)(*(int *)(menuManager + 0x38) + 0x3c) = 3;
  if (*(int *)(bfMenu + 0x4c8) == 0) {
    Setup::toggleGamePause(setup,0);
  }
  SpawnInterface::activateSpawnMenu(*(SpawnInterface **)(hudManager + 0x30),1);
  *(undefined1 *)(bfMenu + 0x154) = 0;
  return 1;
}


