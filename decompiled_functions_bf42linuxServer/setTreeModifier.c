// Original: setTreeModifier
// Cleaned: setTreeModifier
// Address: 0x08640DF0


/* dice::bf::ai::Strategy::setTreeModifier(dice::bf::ai::TemperatureTreeNode, float) */

void __thiscall
dice::bf::ai::Strategy::setTreeModifier(Strategy *this,uint param_2,undefined4 param_3)

{
  if (param_2 < 0x29) {
    *(undefined4 *)(*(int *)this + param_2 * 4) = param_3;
  }
  return;
}

