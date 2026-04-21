/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::ToolDebugPathfinding::addRef
 * Entry: 008d0a24
 * Naming: semantic
 */


/* dice::bf::ai::ToolDebugPathfinding::addRef() */

longlong __thiscall dice::bf::ai::ToolDebugPathfinding::addRef(ToolDebugPathfinding *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 4);
  *(int *)(this + 4) = (int)((ulonglong)uVar1 + 1);
  return (ulonglong)uVar1 + 1;
}


