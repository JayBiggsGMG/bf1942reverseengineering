/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ObjectManager::release
 * Entry: 0082d79c
 * Naming: semantic
 */


/* dice::ref2::world::ObjectManager::release() */

longlong __thiscall dice::ref2::world::ObjectManager::release(ObjectManager *this)

{
  longlong lVar1;
  
  lVar1 = (ulonglong)*(uint *)(this + 4) - 1;
  *(int *)(this + 4) = (int)lVar1;
  if ((lVar1 == 0) && (this != (ObjectManager *)0x0)) {
    (**(code **)(*(int *)this + 0x120))();
  }
  return lVar1;
}


