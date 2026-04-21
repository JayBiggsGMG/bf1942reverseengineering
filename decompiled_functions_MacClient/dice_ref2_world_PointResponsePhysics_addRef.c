/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::PointResponsePhysics::addRef
 * Entry: 007fa9ec
 * Naming: semantic
 */


/* dice::ref2::world::PointResponsePhysics::addRef() */

longlong __thiscall dice::ref2::world::PointResponsePhysics::addRef(PointResponsePhysics *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 0xc);
  *(int *)(this + 0xc) = (int)((ulonglong)uVar1 + 1);
  return (ulonglong)uVar1 + 1;
}


