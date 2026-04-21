/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::ToolDebugPathfinding::setOperator
 * Entry: 0060b98c
 * Naming: semantic
 */


/* dice::bf::ai::ToolDebugPathfinding::setOperator(dice::ref2::world::IPlayer*) */

void __thiscall
dice::bf::ai::ToolDebugPathfinding::setOperator(ToolDebugPathfinding *this,IPlayer *param_1)

{
  *(IPlayer **)(this + 0x14) = param_1;
  return;
}


