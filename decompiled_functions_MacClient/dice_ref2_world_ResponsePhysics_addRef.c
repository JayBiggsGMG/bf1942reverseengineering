/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ResponsePhysics::addRef
 * Entry: 007fae74
 * Naming: semantic
 */


/* dice::ref2::world::ResponsePhysics::addRef() */

longlong __thiscall dice::ref2::world::ResponsePhysics::addRef(ResponsePhysics *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 0xc);
  *(int *)(this + 0xc) = (int)((ulonglong)uVar1 + 1);
  return (ulonglong)uVar1 + 1;
}


