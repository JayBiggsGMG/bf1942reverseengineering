/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::BasicPhysicsSystem::release
 * Entry: 007f7e8c
 * Naming: semantic
 */


/* dice::ref2::world::BasicPhysicsSystem::release() */

longlong __thiscall dice::ref2::world::BasicPhysicsSystem::release(BasicPhysicsSystem *this)

{
  longlong lVar1;
  
  lVar1 = (ulonglong)*(uint *)(this + 4) - 1;
  *(int *)(this + 4) = (int)lVar1;
  if ((lVar1 == 0) && (this != (BasicPhysicsSystem *)0x0)) {
    (**(code **)(*(int *)this + 0x30))();
  }
  return lVar1;
}


