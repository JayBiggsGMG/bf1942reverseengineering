/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIObjectPrimaryReal::addRef
 * Entry: 008dc014
 * Naming: semantic
 */


/* dice::bf::ai::AIObjectPrimaryReal::addRef() */

longlong __thiscall dice::bf::ai::AIObjectPrimaryReal::addRef(AIObjectPrimaryReal *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 0x40);
  *(int *)(this + 0x40) = (int)((ulonglong)uVar1 + 1);
  return (ulonglong)uVar1 + 1;
}


