/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ItemNetworkable::addRef
 * Entry: 0080b15c
 * Naming: semantic
 */


/* dice::ref2::world::ItemNetworkable::addRef() */

longlong __thiscall dice::ref2::world::ItemNetworkable::addRef(ItemNetworkable *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 0x48);
  *(int *)(this + 0x48) = (int)((ulonglong)uVar1 + 1);
  return (ulonglong)uVar1 + 1;
}


