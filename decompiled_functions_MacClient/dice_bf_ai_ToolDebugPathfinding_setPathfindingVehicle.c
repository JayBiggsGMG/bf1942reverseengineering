/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::ToolDebugPathfinding::setPathfindingVehicle
 * Entry: 0060b590
 * Naming: semantic
 */


/* dice::bf::ai::ToolDebugPathfinding::setPathfindingVehicle(int) */

void __thiscall
dice::bf::ai::ToolDebugPathfinding::setPathfindingVehicle(ToolDebugPathfinding *this,int param_1)

{
  int iVar1;
  
  if (((IAIPathfinding::instance != (int *)0x0) && (-1 < param_1)) &&
     (iVar1 = (**(code **)(*IAIPathfinding::instance + 0x10))(), param_1 < iVar1)) {
    *(int *)(this + 8) = param_1;
  }
  return;
}


