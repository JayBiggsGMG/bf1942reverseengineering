/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::PhysicsNodeManager::release
 * Entry: 007f8364
 * Naming: semantic
 */


/* dice::ref2::world::PhysicsNodeManager::release() */

longlong __thiscall dice::ref2::world::PhysicsNodeManager::release(PhysicsNodeManager *this)

{
  longlong lVar1;
  
  lVar1 = (ulonglong)*(uint *)(this + 4) - 1;
  *(int *)(this + 4) = (int)lVar1;
  if ((lVar1 == 0) && (this != (PhysicsNodeManager *)0x0)) {
    (**(code **)(*(int *)this + 0x20))();
  }
  return lVar1;
}


