/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIObjectSecondaryShared::addRef
 * Entry: 008dc57c
 * Naming: semantic
 */


/* dice::bf::ai::AIObjectSecondaryShared::addRef() */

longlong __thiscall dice::bf::ai::AIObjectSecondaryShared::addRef(AIObjectSecondaryShared *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 0x38);
  *(int *)(this + 0x38) = (int)((ulonglong)uVar1 + 1);
  return (ulonglong)uVar1 + 1;
}


