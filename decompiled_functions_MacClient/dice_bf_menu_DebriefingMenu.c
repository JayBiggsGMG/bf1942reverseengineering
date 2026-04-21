/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::DebriefingMenu::DebriefingMenu
 * Entry: 00442a3c
 * Naming: semantic
 */


/* dice::bf::menu::DebriefingMenu::DebriefingMenu() */

void __thiscall dice::bf::menu::DebriefingMenu::DebriefingMenu(DebriefingMenu *this)

{
  uint uVar1;
  
  *(undefined ***)this = &PTR__DebriefingMenu_0092ae60;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  for (uVar1 = 0; uVar1 < 3; uVar1 = uVar1 + 1) {
    *(undefined4 *)(this + uVar1 * 4 + 0xc) = 0;
  }
  for (uVar1 = 0; uVar1 < 3; uVar1 = uVar1 + 1) {
    *(undefined4 *)(this + uVar1 * 4 + 0x1c) = 0;
  }
  this[0x34] = (DebriefingMenu)0x0;
  *(float *)(this + 0x38) = 0.0;
  this[0x3c] = (DebriefingMenu)0x0;
  this[0x48] = (DebriefingMenu)0x0;
  *(float *)(this + 0x4c) = 0.0;
  return;
}


