/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::CreateGameMenu::hostInternetGame
 * Entry: 004b158c
 * Naming: semantic
 */


/* dice::bf::menu::CreateGameMenu::hostInternetGame() */

undefined8 __thiscall dice::bf::menu::CreateGameMenu::hostInternetGame(CreateGameMenu *this)

{
  if (((*(int *)(bfMenu + 0x4c8) == -1) || (*(int *)(*(int *)(menuManager + 0x38) + 0x3c) == 0)) ||
     (*(int *)(this + 0x78) != 0)) {
    if (*(int *)(this + 0x78) == 2) {
      *(undefined4 *)(this + 0x78) = 0;
    }
    this[0x91] = (CreateGameMenu)0x1;
    hostGame(this);
  }
  else {
    *(undefined4 *)(this + 0x78) = 1;
    BfMenu::playMenuCancel(bfMenu);
  }
  return 1;
}


