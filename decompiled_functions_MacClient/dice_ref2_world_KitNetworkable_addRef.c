/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::KitNetworkable::addRef
 * Entry: 0080b2a4
 * Naming: semantic
 */


/* dice::ref2::world::KitNetworkable::addRef() */

longlong __thiscall dice::ref2::world::KitNetworkable::addRef(KitNetworkable *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 0x48);
  *(int *)(this + 0x48) = (int)((ulonglong)uVar1 + 1);
  return (ulonglong)uVar1 + 1;
}


