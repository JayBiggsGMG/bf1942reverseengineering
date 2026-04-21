/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::SpringNetworkable::addRef
 * Entry: 0080d7bc
 * Naming: semantic
 */


/* dice::ref2::world::SpringNetworkable::addRef() */

longlong __thiscall dice::ref2::world::SpringNetworkable::addRef(SpringNetworkable *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 0x48);
  *(int *)(this + 0x48) = (int)((ulonglong)uVar1 + 1);
  return (ulonglong)uVar1 + 1;
}


