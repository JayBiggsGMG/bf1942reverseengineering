/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIObjectPrimaryShared::addRef
 * Entry: 008dc1c8
 * Naming: semantic
 */


/* dice::bf::ai::AIObjectPrimaryShared::addRef() */

longlong __thiscall dice::bf::ai::AIObjectPrimaryShared::addRef(AIObjectPrimaryShared *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 0x38);
  *(int *)(this + 0x38) = (int)((ulonglong)uVar1 + 1);
  return (ulonglong)uVar1 + 1;
}


