/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::Strategy::setTreeModifierCombatStrength
 * Entry: 00629cb8
 * Naming: semantic
 */


/* dice::bf::ai::Strategy::setTreeModifierCombatStrength(dice::bf::ai::TemperatureTreeNode,
   dice::bf::ai::CombatStrengthType, float) */

void __thiscall
dice::bf::ai::Strategy::setTreeModifierCombatStrength
          (double param_1,Strategy *this,int param_3,int param_4)

{
  int iVar1;
  
  if (param_3 < 0) {
    return;
  }
  if (0x28 < param_3) {
    return;
  }
  if (param_4 < 0) {
    return;
  }
  if (5 < param_4) {
    return;
  }
  if (param_4 == 6) {
    iVar1 = *(int *)this + param_3 * 0x18;
    *(float *)(iVar1 + 0xa4) = (float)param_1;
    *(float *)(iVar1 + 0xa8) = (float)param_1;
    *(float *)(iVar1 + 0xac) = (float)param_1;
    *(float *)(iVar1 + 0xb0) = (float)param_1;
    *(float *)(iVar1 + 0xb4) = (float)param_1;
    *(float *)(iVar1 + 0xb8) = (float)param_1;
    return;
  }
  *(float *)(*(int *)this + param_3 * 0x18 + param_4 * 4 + 0xa4) = (float)param_1;
  return;
}


