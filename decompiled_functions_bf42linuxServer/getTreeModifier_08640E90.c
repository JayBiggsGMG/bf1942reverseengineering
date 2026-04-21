// Original: getTreeModifier
// Cleaned: getTreeModifier
// Address: 0x08640E90


/* dice::bf::ai::Strategy::getTreeModifier(dice::bf::ai::TemperatureTreeNode,
   dice::bf::ai::CombatStrengthType) const */

longdouble __thiscall
dice::bf::ai::Strategy::getTreeModifier(Strategy *this,int param_2,int param_3)

{
  return (longdouble)*(float *)(*(int *)this + 0xa4 + (param_2 * 6 + param_3) * 4);
}

