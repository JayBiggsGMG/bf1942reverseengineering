/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::StaticResponsePhysics::addRef
 * Entry: 007fb528
 * Naming: semantic
 */


/* dice::ref2::world::StaticResponsePhysics::addRef() */

longlong __thiscall dice::ref2::world::StaticResponsePhysics::addRef(StaticResponsePhysics *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 0xc);
  *(int *)(this + 0xc) = (int)((ulonglong)uVar1 + 1);
  return (ulonglong)uVar1 + 1;
}


