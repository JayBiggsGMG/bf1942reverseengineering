/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ProjectileNetworkable::addRef
 * Entry: 0080d5d8
 * Naming: semantic
 */


/* dice::ref2::world::ProjectileNetworkable::addRef() */

longlong __thiscall dice::ref2::world::ProjectileNetworkable::addRef(ProjectileNetworkable *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 0x48);
  *(int *)(this + 0x48) = (int)((ulonglong)uVar1 + 1);
  return (ulonglong)uVar1 + 1;
}


