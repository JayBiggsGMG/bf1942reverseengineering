/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::FireArmsNetworkable::addRef
 * Entry: 0080a9f0
 * Naming: semantic
 */


/* dice::ref2::world::FireArmsNetworkable::addRef() */

longlong __thiscall dice::ref2::world::FireArmsNetworkable::addRef(FireArmsNetworkable *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 0x48);
  *(int *)(this + 0x48) = (int)((ulonglong)uVar1 + 1);
  return (ulonglong)uVar1 + 1;
}


