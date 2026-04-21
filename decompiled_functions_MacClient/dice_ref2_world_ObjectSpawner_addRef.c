/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ObjectSpawner::addRef
 * Entry: 00825948
 * Naming: semantic
 */


/* dice::ref2::world::ObjectSpawner::addRef() */

longlong __thiscall dice::ref2::world::ObjectSpawner::addRef(ObjectSpawner *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 0x10c);
  *(int *)(this + 0x10c) = (int)((ulonglong)uVar1 + 1);
  return (ulonglong)uVar1 + 1;
}


