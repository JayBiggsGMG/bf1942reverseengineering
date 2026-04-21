/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::ToolDebugPathfinding::setGoalRadius
 * Entry: 0060b610
 * Naming: semantic
 */


/* dice::bf::ai::ToolDebugPathfinding::setGoalRadius(float) */

void __thiscall
dice::bf::ai::ToolDebugPathfinding::setGoalRadius(ToolDebugPathfinding *this,float param_1)

{
  if (param_1 < 0.0) {
    param_1 = -param_1;
  }
  *(float *)(this + 0xc) = param_1;
  return;
}


