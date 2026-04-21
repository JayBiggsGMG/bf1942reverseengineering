/*
 * Program: Battlefield 1942
 * Function: dice::ref2::ClassManager::ClassManager
 * Entry: 003902d0
 * Naming: semantic
 */


/* dice::ref2::ClassManager::ClassManager() */

void __thiscall dice::ref2::ClassManager::ClassManager(ClassManager *this)

{
  *(undefined **)this = &DAT_00966b88;
  *(undefined ***)this = &PTR_addRef_00925858;
  *(undefined4 *)(this + 4) = 1;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(ClassManager **)(this + 0x1c) = this + 0x18;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined4 *)(this + 0x30) = 0;
  *(ClassManager **)(this + 0x34) = this + 0x30;
  this[0x38] = (ClassManager)0x0;
  return;
}


