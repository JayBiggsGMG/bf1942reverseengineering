/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::PointResponsePhysics::release
 * Entry: 007faa00
 * Naming: semantic
 */


/* dice::ref2::world::PointResponsePhysics::release() */

longlong __thiscall dice::ref2::world::PointResponsePhysics::release(PointResponsePhysics *this)

{
  longlong lVar1;
  
  lVar1 = (ulonglong)*(uint *)(this + 0xc) - 1;
  *(int *)(this + 0xc) = (int)lVar1;
  if (lVar1 == 0) {
    (**(code **)(*mMemoryPool + 0x10))();
  }
  return lVar1;
}


