/*
 * Program: Battlefield 1942
 * Function: dice::bf::BFSpawnPoint::addRef
 * Entry: 008868bc
 * Naming: semantic
 */


/* dice::bf::BFSpawnPoint::addRef() */

longlong __thiscall dice::bf::BFSpawnPoint::addRef(BFSpawnPoint *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 0x110);
  *(int *)(this + 0x110) = (int)((ulonglong)uVar1 + 1);
  return (ulonglong)uVar1 + 1;
}


