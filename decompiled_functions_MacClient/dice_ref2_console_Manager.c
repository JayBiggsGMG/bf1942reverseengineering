/*
 * Program: Battlefield 1942
 * Function: dice::ref2::console::Manager::Manager
 * Entry: 003a5b1c
 * Naming: semantic
 */


/* dice::ref2::console::Manager::Manager() */

void __thiscall dice::ref2::console::Manager::Manager(Manager *this)

{
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(Manager **)(this + 0x14) = this + 0x10;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(Manager **)(this + 0x20) = this + 0x1c;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  *(Manager **)(this + 0x2c) = this + 0x28;
  return;
}


