/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::SpawnPointTemplate::addRef
 * Entry: 0082c3b0
 * Naming: semantic
 */


/* dice::ref2::world::SpawnPointTemplate::addRef() */

longlong __thiscall dice::ref2::world::SpawnPointTemplate::addRef(SpawnPointTemplate *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 0x178);
  *(int *)(this + 0x178) = (int)((ulonglong)uVar1 + 1);
  return (ulonglong)uVar1 + 1;
}


