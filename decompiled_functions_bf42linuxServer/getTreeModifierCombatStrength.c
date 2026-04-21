// Original: getTreeModifierCombatStrength
// Cleaned: getTreeModifierCombatStrength
// Address: 0x08640F20


/* dice::bf::ai::Strategy::getTreeModifierCombatStrength(dice::bf::ai::TemperatureTreeNode,
   dice::bf::ai::CombatStrengthType) const */

longdouble __thiscall
dice::bf::ai::Strategy::getTreeModifierCombatStrength(Strategy *this,int param_2,int param_3)

{
  return (longdouble)*(float *)(*(int *)this + 0xa4 + (param_2 * 6 + param_3) * 4);
}

