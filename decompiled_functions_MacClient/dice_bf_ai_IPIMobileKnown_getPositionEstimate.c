/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::IPIMobileKnown::getPositionEstimate
 * Entry: 0066a4ec
 * Naming: semantic
 */


/* dice::bf::ai::IPIMobileKnown::getPositionEstimate(dice::ref2::Pos3&) */

void dice::bf::ai::IPIMobileKnown::getPositionEstimate(Pos3 *param_1)

{
  (**(code **)(*IAITimer::instance + 8))();
  (**(code **)(*(int *)param_1 + 0x2c))(param_1);
  return;
}


