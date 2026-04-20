/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::CreateGameMenu::hostLanGame
 * Entry: 004b1648
 * Naming: semantic
 */


/* dice::bf::menu::CreateGameMenu::hostLanGame() */

undefined8 __thiscall dice::bf::menu::CreateGameMenu::hostLanGame(CreateGameMenu *this)

{
  undefined8 uVar1;
  
  if (((*(int *)(bfMenu + 0x4c8) == -1) || (*(int *)(*(int *)(menuManager + 0x38) + 0x3c) == 0)) ||
     (*(int *)(this + 0x74) != 0)) {
    if (*(int *)(this + 0x74) == 2) {
      *(undefined4 *)(this + 0x74) = 0;
    }
    this[0x91] = (CreateGameMenu)0x0;
    uVar1 = hostGame(this);
  }
  else {
    *(undefined4 *)(this + 0x74) = 1;
    BfMenu::playMenuCancel(bfMenu);
    uVar1 = 1;
  }
  return uVar1;
}


