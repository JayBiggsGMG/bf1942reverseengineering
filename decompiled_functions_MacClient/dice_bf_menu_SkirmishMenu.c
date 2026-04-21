/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::SkirmishMenu::SkirmishMenu
 * Entry: 004c7df8
 * Naming: semantic
 */


/* dice::bf::menu::SkirmishMenu::SkirmishMenu(dice::bf::menu::SingleplayerMenu*) */

void __thiscall
dice::bf::menu::SkirmishMenu::SkirmishMenu(SkirmishMenu *this,SingleplayerMenu *param_1)

{
  uint uVar1;
  
  *(undefined ***)this = &PTR__SkirmishMenu_0092b648;
  *(undefined4 *)(this + 4) = 0;
  for (uVar1 = 0; uVar1 < 3; uVar1 = uVar1 + 1) {
    *(undefined4 *)(this + uVar1 * 4 + 0xc) = 0;
  }
  for (uVar1 = 0; uVar1 < 3; uVar1 = uVar1 + 1) {
    *(undefined4 *)(this + uVar1 * 4 + 0x1c) = 0;
  }
  for (uVar1 = 0; uVar1 < 3; uVar1 = uVar1 + 1) {
    *(undefined4 *)(this + uVar1 * 4 + 0x28) = 0;
  }
  *(undefined4 *)(this + 0x34) = 2;
  *(undefined4 *)(this + 0x38) = 2;
  *(undefined4 *)(this + 0x3c) = 2;
  *(undefined4 *)(this + 0x40) = 2;
  *(undefined4 *)(this + 0x48) = 1;
  this[0x4c] = (SkirmishMenu)0x0;
  *(undefined4 *)(this + 0x50) = 0;
  this[0x58] = (SkirmishMenu)0x0;
  *(SingleplayerMenu **)(this + 8) = param_1;
  return;
}


