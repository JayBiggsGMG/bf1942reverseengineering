/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::Strategy::setTreeModifier
 * Entry: 00629c88
 * Naming: semantic
 */


/* dice::bf::ai::Strategy::setTreeModifier(dice::bf::ai::TemperatureTreeNode, float) */

void __thiscall dice::bf::ai::Strategy::setTreeModifier(double param_1,Strategy *this,int param_3)

{
  if (param_3 < 0) {
    return;
  }
  if (0x28 < param_3) {
    return;
  }
  *(float *)(*(int *)this + param_3 * 4) = (float)param_1;
  return;
}


