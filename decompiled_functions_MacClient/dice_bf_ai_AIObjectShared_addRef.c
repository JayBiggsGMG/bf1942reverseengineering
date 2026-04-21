/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIObjectShared::addRef
 * Entry: 008dc638
 * Naming: semantic
 */


/* dice::bf::ai::AIObjectShared::addRef() */

longlong __thiscall dice::bf::ai::AIObjectShared::addRef(AIObjectShared *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 0x10);
  *(int *)(this + 0x10) = (int)((ulonglong)uVar1 + 1);
  return (ulonglong)uVar1 + 1;
}


