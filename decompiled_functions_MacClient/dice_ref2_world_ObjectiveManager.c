/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ObjectiveManager::ObjectiveManager
 * Entry: 00150100
 * Naming: semantic
 */


/* dice::ref2::world::ObjectiveManager::ObjectiveManager() */

void __thiscall dice::ref2::world::ObjectiveManager::ObjectiveManager(ObjectiveManager *this)

{
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(ObjectiveManager **)(this + 0x14) = this + 0x10;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(ObjectiveManager **)(this + 0x20) = this + 0x1c;
  *(undefined4 *)(this + 0x24) = 0;
  this[0x28] = (ObjectiveManager)0x0;
  this[0x29] = (ObjectiveManager)0x1;
  return;
}


