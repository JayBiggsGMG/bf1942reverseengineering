/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::ToolDebugPathfinding::release
 * Entry: 008d0a38
 * Naming: semantic
 */


/* dice::bf::ai::ToolDebugPathfinding::release() */

longlong __thiscall dice::bf::ai::ToolDebugPathfinding::release(ToolDebugPathfinding *this)

{
  longlong lVar1;
  
  lVar1 = (ulonglong)*(uint *)(this + 4) - 1;
  *(int *)(this + 4) = (int)lVar1;
  if ((lVar1 == 0) && (this != (ToolDebugPathfinding *)0x0)) {
    (**(code **)(*(int *)this + 0x28))();
  }
  return lVar1;
}


