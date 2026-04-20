/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::StaticResponsePhysics::release
 * Entry: 007fb53c
 * Naming: semantic
 */


/* dice::ref2::world::StaticResponsePhysics::release() */

longlong __thiscall dice::ref2::world::StaticResponsePhysics::release(StaticResponsePhysics *this)

{
  longlong lVar1;
  
  lVar1 = (ulonglong)*(uint *)(this + 0xc) - 1;
  *(int *)(this + 0xc) = (int)lVar1;
  if (lVar1 == 0) {
    (**(code **)(*mMemoryPool + 0x10))();
  }
  return lVar1;
}


