/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ObjectSpawnerTemplate::addRef
 * Entry: 00825acc
 * Naming: semantic
 */


/* dice::ref2::world::ObjectSpawnerTemplate::addRef() */

longlong __thiscall dice::ref2::world::ObjectSpawnerTemplate::addRef(ObjectSpawnerTemplate *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 0x178);
  *(int *)(this + 0x178) = (int)((ulonglong)uVar1 + 1);
  return (ulonglong)uVar1 + 1;
}


