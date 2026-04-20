/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ObjectManager::getObjectTempVector
 * Entry: 001a75a0
 * Naming: semantic
 */


/* dice::ref2::world::ObjectManager::getObjectTempVector() */

longlong __thiscall dice::ref2::world::ObjectManager::getObjectTempVector(ObjectManager *this)

{
  if (*(int *)(this + 0xdc) != 0) {
    *(undefined4 *)(this + 0xdc) = 0;
  }
  return (longlong)(int)this + 0xd8;
}


