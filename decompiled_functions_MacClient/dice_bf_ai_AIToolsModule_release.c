/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIToolsModule::release
 * Entry: 008d139c
 * Naming: semantic
 */


/* dice::bf::ai::AIToolsModule::release() */

longlong __thiscall dice::bf::ai::AIToolsModule::release(AIToolsModule *this)

{
  longlong lVar1;
  
  lVar1 = (ulonglong)*(uint *)(this + 4) - 1;
  *(int *)(this + 4) = (int)lVar1;
  if (lVar1 == 0) {
    operator_delete(this);
  }
  return lVar1;
}


