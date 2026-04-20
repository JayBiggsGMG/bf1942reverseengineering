/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::ToolDebugSensing::release
 * Entry: 008d1170
 * Naming: semantic
 */


/* dice::bf::ai::ToolDebugSensing::release() */

longlong __thiscall dice::bf::ai::ToolDebugSensing::release(ToolDebugSensing *this)

{
  longlong lVar1;
  
  lVar1 = (ulonglong)*(uint *)(this + 4) - 1;
  *(int *)(this + 4) = (int)lVar1;
  if ((lVar1 == 0) && (this != (ToolDebugSensing *)0x0)) {
    (**(code **)(*(int *)this + 0x28))();
  }
  return lVar1;
}


