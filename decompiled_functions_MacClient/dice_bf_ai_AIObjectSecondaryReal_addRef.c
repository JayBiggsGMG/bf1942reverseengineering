/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIObjectSecondaryReal::addRef
 * Entry: 008dc4a8
 * Naming: semantic
 */


/* dice::bf::ai::AIObjectSecondaryReal::addRef() */

longlong __thiscall dice::bf::ai::AIObjectSecondaryReal::addRef(AIObjectSecondaryReal *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 0x40);
  *(int *)(this + 0x40) = (int)((ulonglong)uVar1 + 1);
  return (ulonglong)uVar1 + 1;
}


