/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::Strategy::setPrerequisite
 * Entry: 00629b50
 * Naming: semantic
 */


/* dice::bf::ai::Strategy::setPrerequisite(dice::bf::ai::StrategyPrerequisite*) */

void __thiscall
dice::bf::ai::Strategy::setPrerequisite(Strategy *this,StrategyPrerequisite *param_1)

{
  *(StrategyPrerequisite **)(this + 0x24) = param_1;
  return;
}


