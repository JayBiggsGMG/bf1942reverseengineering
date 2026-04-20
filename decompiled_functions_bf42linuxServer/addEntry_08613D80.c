// Original: addEntry
// Cleaned: addEntry
// Address: 0x08613D80


/* dice::bf::ai::BAPInterpreter::addEntry(dice::bf::ai::BotLodLevel, dice::bf::ai::BAPEntry*) */

undefined4 __thiscall
dice::bf::ai::BAPInterpreter::addEntry(BAPInterpreter *this,int param_2,int *param_3)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int local_18;
  
  iVar3 = (**(code **)(*param_3 + 0xc))(param_3);
  if ((iVar3 < *(int *)(this + 4)) &&
     (local_18 = *(int *)(this + 0xc), *(int *)(*(int *)(local_18 + iVar3 * 4) + param_2 * 4) == 0))
  {
    if (param_2 < 3) {
      while (iVar2 = *(int *)(local_18 + iVar3 * 4), *(int *)(iVar2 + param_2 * 4) == 0) {
        *(int **)(iVar2 + param_2 * 4) = param_3;
        puVar1 = (uint *)(*(int *)(this + 8) + param_2 * 4);
        *puVar1 = *puVar1 | 1 << ((byte)iVar3 & 0x1f);
        param_2 = param_2 + 1;
        if (2 < param_2) break;
        local_18 = *(int *)(this + 0xc);
      }
    }
    uVar4 = 1;
  }
  else {
    uVar4 = 0;
  }
  return uVar4;
}

