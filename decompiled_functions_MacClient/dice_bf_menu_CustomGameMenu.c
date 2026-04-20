/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::CustomGameMenu::CustomGameMenu
 * Entry: 004b5034
 * Naming: semantic
 */


/* dice::bf::menu::CustomGameMenu::CustomGameMenu() */

void __thiscall dice::bf::menu::CustomGameMenu::CustomGameMenu(CustomGameMenu *this)

{
  uint uVar1;
  
  *(undefined ***)this = &PTR__CustomGameMenu_0092b410;
  *(undefined4 *)(this + 4) = 0;
  for (uVar1 = 0; uVar1 < 3; uVar1 = uVar1 + 1) {
    *(undefined4 *)(this + uVar1 * 4 + 8) = 0;
  }
  for (uVar1 = 0; uVar1 < 3; uVar1 = uVar1 + 1) {
    *(undefined4 *)(this + uVar1 * 4 + 0x18) = 0;
  }
  *(undefined4 *)(this + 0x2c) = 0;
  this[0x30] = (CustomGameMenu)0x0;
  return;
}


