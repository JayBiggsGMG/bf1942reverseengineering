/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::FlatArchive::FlatArchive
 * Entry: 00288498
 * Naming: semantic
 */


/* dice::ref2::io::FlatArchive::FlatArchive(dice::ref2::io::FlatArchiveHandler&) */

void __thiscall
dice::ref2::io::FlatArchive::FlatArchive(FlatArchive *this,FlatArchiveHandler *param_1)

{
  *(undefined **)this = &DAT_00966b88;
  *(undefined **)this = &DAT_0096a810;
  *(undefined **)this = &DAT_0096a850;
  *(undefined ***)this = &PTR_addRef_0091a828;
  *(undefined4 *)(this + 4) = 1;
  *(FlatArchiveHandler **)(this + 8) = param_1;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined4 *)(this + 0x30) = 0;
  *(FlatArchive **)(this + 0x34) = this + 0x30;
  *(undefined4 *)(this + 0x38) = 0;
  *(undefined4 *)(this + 0x3c) = 0;
  *(undefined4 *)(this + 0x40) = 0;
  (*(code *)**(undefined4 **)param_1)(param_1);
  *(undefined4 *)(this + 0x44) = 0;
  this[0x48] = (FlatArchive)0x0;
  *(undefined4 *)(this + 0x4c) = 0;
  *(undefined4 *)(this + 0x54) = 0;
  *(undefined4 *)(this + 0x5c) = 0x20;
  this[0x58] = (FlatArchive)0x0;
  return;
}


