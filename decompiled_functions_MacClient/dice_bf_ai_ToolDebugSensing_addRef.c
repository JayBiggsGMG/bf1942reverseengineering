/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::ToolDebugSensing::addRef
 * Entry: 008d115c
 * Naming: semantic
 */


/* dice::bf::ai::ToolDebugSensing::addRef() */

longlong __thiscall dice::bf::ai::ToolDebugSensing::addRef(ToolDebugSensing *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 4);
  *(int *)(this + 4) = (int)((ulonglong)uVar1 + 1);
  return (ulonglong)uVar1 + 1;
}


