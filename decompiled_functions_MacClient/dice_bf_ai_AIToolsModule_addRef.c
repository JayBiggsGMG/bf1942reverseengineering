/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIToolsModule::addRef
 * Entry: 008d1388
 * Naming: semantic
 */


/* dice::bf::ai::AIToolsModule::addRef() */

longlong __thiscall dice::bf::ai::AIToolsModule::addRef(AIToolsModule *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 4);
  *(int *)(this + 4) = (int)((ulonglong)uVar1 + 1);
  return (ulonglong)uVar1 + 1;
}


