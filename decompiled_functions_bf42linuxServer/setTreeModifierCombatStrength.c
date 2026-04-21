// Original: setTreeModifierCombatStrength
// Cleaned: setTreeModifierCombatStrength
// Address: 0x08640EB0


/* dice::bf::ai::Strategy::setTreeModifierCombatStrength(dice::bf::ai::TemperatureTreeNode,
   dice::bf::ai::CombatStrengthType, float) */

void __thiscall
dice::bf::ai::Strategy::setTreeModifierCombatStrength
          (Strategy *this,uint param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (((param_2 < 0x29) && (-1 < param_3)) && (param_3 < 6)) {
    iVar2 = *(int *)this;
    if (param_3 == 6) {
      iVar3 = 0;
      do {
        iVar1 = iVar3 + param_2 * 6;
        iVar3 = iVar3 + 1;
        *(undefined4 *)(iVar2 + 0xa4 + iVar1 * 4) = param_4;
      } while (iVar3 < 6);
    }
    else {
      *(undefined4 *)(iVar2 + 0xa4 + (param_3 + param_2 * 6) * 4) = param_4;
    }
  }
  return;
}

