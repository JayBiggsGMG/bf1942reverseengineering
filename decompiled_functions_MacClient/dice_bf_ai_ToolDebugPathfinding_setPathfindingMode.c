/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::ToolDebugPathfinding::setPathfindingMode
 * Entry: 0060b56c
 * Naming: semantic
 */


/* dice::bf::ai::ToolDebugPathfinding::setPathfindingMode(dice::bf::ai::ToolDebugPathfinding::Mode)
    */

void __thiscall
dice::bf::ai::ToolDebugPathfinding::setPathfindingMode(ToolDebugPathfinding *this,int param_2)

{
  if (*(int *)(this + 0x10) == param_2) {
    return;
  }
  this[0x6c] = (ToolDebugPathfinding)0x0;
  *(int *)(this + 0x10) = param_2;
  return;
}


