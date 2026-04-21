/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::ToolDebugSensing::setOperator
 * Entry: 0060ddd4
 * Naming: semantic
 */


/* dice::bf::ai::ToolDebugSensing::setOperator(dice::ref2::world::IPlayer*) */

void __thiscall dice::bf::ai::ToolDebugSensing::setOperator(ToolDebugSensing *this,IPlayer *param_1)

{
  *(IPlayer **)(this + 8) = param_1;
  return;
}


