// Original: removeEntry
// Cleaned: removeEntry
// Address: 0x08613E10


/* dice::bf::ai::BAPInterpreter::removeEntry(dice::bf::ai::BotLodLevel, dice::bf::ai::BAPEntry*) */

undefined4 __thiscall
dice::bf::ai::BAPInterpreter::removeEntry(BAPInterpreter *this,int param_2,int *param_3)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  
  uVar3 = (**(code **)(*param_3 + 0xc))(param_3);
  if ((int)uVar3 < *(int *)(this + 4)) {
    if (param_2 < 3) {
      do {
        iVar2 = *(int *)(*(int *)(this + 0xc) + uVar3 * 4);
        if (*(int **)(iVar2 + param_2 * 4) == param_3) {
          *(undefined4 *)(iVar2 + param_2 * 4) = 0;
          puVar1 = (uint *)(*(int *)(this + 8) + param_2 * 4);
          *puVar1 = *puVar1 & (uVar3 ^ 0xffffffff);
        }
        param_2 = param_2 + 1;
      } while (param_2 < 3);
    }
    uVar4 = 1;
  }
  else {
    uVar4 = 0;
  }
  return uVar4;
}

