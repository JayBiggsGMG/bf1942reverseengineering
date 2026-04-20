/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::DecalEmitter::addRef
 * Entry: 008101c0
 * Naming: semantic
 */


/* dice::ref2::world::DecalEmitter::addRef() */

longlong __thiscall dice::ref2::world::DecalEmitter::addRef(DecalEmitter *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 8);
  *(int *)(this + 8) = (int)((ulonglong)uVar1 + 1);
  return (ulonglong)uVar1 + 1;
}


