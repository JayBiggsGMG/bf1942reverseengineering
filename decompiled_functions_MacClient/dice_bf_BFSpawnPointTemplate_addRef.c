/*
 * Program: Battlefield 1942
 * Function: dice::bf::BFSpawnPointTemplate::addRef
 * Entry: 0088773c
 * Naming: semantic
 */


/* dice::bf::BFSpawnPointTemplate::addRef() */

longlong __thiscall dice::bf::BFSpawnPointTemplate::addRef(BFSpawnPointTemplate *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 0x178);
  *(int *)(this + 0x178) = (int)((ulonglong)uVar1 + 1);
  return (ulonglong)uVar1 + 1;
}


