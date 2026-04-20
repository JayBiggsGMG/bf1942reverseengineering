/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::BfLoadMenu::BfLoadMenu
 * Entry: 004c3074
 * Naming: semantic
 */


/* dice::bf::menu::BfLoadMenu::BfLoadMenu() */

void __thiscall dice::bf::menu::BfLoadMenu::BfLoadMenu(BfLoadMenu *this)

{
  uint uVar1;
  
  *(undefined ***)this = &PTR__BfLoadMenu_0092b5b0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  for (uVar1 = 0; uVar1 < 3; uVar1 = uVar1 + 1) {
    *(undefined4 *)(this + uVar1 * 4 + 0xc) = 0;
  }
  this[0x1c] = (BfLoadMenu)0x0;
  *(undefined4 *)(this + 0x20) = 0;
  this[0x24] = (BfLoadMenu)0x0;
  this[0x2c] = (BfLoadMenu)0x0;
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x34) = 0;
  *(undefined4 *)(this + 0x3c) = 0;
  for (uVar1 = 0; uVar1 < 3; uVar1 = uVar1 + 1) {
    *(undefined4 *)(this + uVar1 * 4 + 0x40) = 0;
  }
  for (uVar1 = 0; uVar1 < 3; uVar1 = uVar1 + 1) {
    *(undefined4 *)(this + uVar1 * 4 + 0x50) = 0;
  }
  *(undefined4 *)(this + 0x60) = 0;
  for (uVar1 = 0; uVar1 < 3; uVar1 = uVar1 + 1) {
    *(undefined4 *)(this + uVar1 * 4 + 100) = 0;
  }
  this[0x74] = (BfLoadMenu)0x0;
  this[0x75] = (BfLoadMenu)0x0;
  this[0x76] = (BfLoadMenu)0x0;
  return;
}


