/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::CreateGameMenu::CreateGameMenu
 * Entry: 004ad6cc
 * Naming: semantic
 */


/* dice::bf::menu::CreateGameMenu::CreateGameMenu() */

void __thiscall dice::bf::menu::CreateGameMenu::CreateGameMenu(CreateGameMenu *this)

{
  uint uVar1;
  
  *(undefined ***)this = &PTR__CreateGameMenu_0092b3c0;
  *(undefined4 *)(this + 4) = 0;
  for (uVar1 = 0; uVar1 < 3; uVar1 = uVar1 + 1) {
    *(undefined4 *)(this + uVar1 * 4 + 8) = 0;
  }
  for (uVar1 = 0; uVar1 < 3; uVar1 = uVar1 + 1) {
    *(undefined4 *)(this + uVar1 * 4 + 0x18) = 0;
  }
  *(undefined4 *)(this + 0x28) = 10;
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined4 *)(this + 0x30) = 5;
  *(undefined4 *)(this + 0x34) = 0x14;
  *(undefined4 *)(this + 0x38) = 0;
  *(undefined4 *)(this + 0x3c) = 0x20;
  this[0x40] = (CreateGameMenu)0x0;
  for (uVar1 = 0; uVar1 < 3; uVar1 = uVar1 + 1) {
    *(undefined4 *)(this + uVar1 * 4 + 0x44) = 0;
  }
  *(undefined4 *)(this + 0x54) = 0x32;
  *(undefined4 *)(this + 0x58) = 100;
  *(undefined4 *)(this + 0x5c) = 100;
  *(undefined4 *)(this + 0x60) = 0x14;
  *(undefined4 *)(this + 100) = 1;
  *(undefined4 *)(this + 0x68) = 1;
  *(undefined4 *)(this + 0x6c) = 0x4b;
  *(undefined4 *)(this + 0x70) = 0x14;
  *(undefined4 *)(this + 0x74) = 0;
  *(undefined4 *)(this + 0x78) = 0;
  this[0x84] = (CreateGameMenu)0x0;
  *(undefined4 *)(this + 0x8c) = 2;
  this[0x90] = (CreateGameMenu)0x0;
  this[0x91] = (CreateGameMenu)0x0;
  for (uVar1 = 0; uVar1 < 3; uVar1 = uVar1 + 1) {
    *(undefined4 *)(this + uVar1 * 4 + 0x94) = 0;
  }
  return;
}


