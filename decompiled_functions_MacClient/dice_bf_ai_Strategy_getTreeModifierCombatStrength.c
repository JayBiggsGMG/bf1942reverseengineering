/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::Strategy::getTreeModifierCombatStrength
 * Entry: 00629d1c
 * Naming: semantic
 */


/* dice::bf::ai::Strategy::getTreeModifierCombatStrength(dice::bf::ai::TemperatureTreeNode,
   dice::bf::ai::CombatStrengthType) const */

double __thiscall
dice::bf::ai::Strategy::getTreeModifierCombatStrength(Strategy *this,int param_2,int param_3)

{
  return (double)*(float *)(*(int *)this + param_2 * 0x18 + param_3 * 4 + 0xa4);
}


