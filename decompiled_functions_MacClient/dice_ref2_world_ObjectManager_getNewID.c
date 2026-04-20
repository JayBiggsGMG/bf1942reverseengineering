/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ObjectManager::getNewID
 * Entry: 001a4ed0
 * Naming: semantic
 */


/* dice::ref2::world::ObjectManager::getNewID() */

longlong __thiscall dice::ref2::world::ObjectManager::getNewID(ObjectManager *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 0xe4);
  *(int *)(this + 0xe4) = (int)((ulonglong)uVar1 + 1);
  return (ulonglong)uVar1 + 1;
}


