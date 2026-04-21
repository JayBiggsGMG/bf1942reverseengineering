// Original: activateEntry
// Cleaned: activateEntry
// Address: 0x08613E80


/* dice::bf::ai::BAPInterpreter::activateEntry(dice::bf::ai::BAPStatementType,
   dice::bf::ai::BotLodLevel) */

undefined8 __regparm1
dice::bf::ai::BAPInterpreter::activateEntry(int param_1,int param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 local_14;
  
  local_14 = param_1;
  if ((param_3 < *(int *)(param_2 + 4)) &&
     (local_14 = *(int *)(param_2 + 0xc),
     *(int *)(*(int *)(local_14 + param_3 * 4) + param_4 * 4) == 0)) {
    if (param_4 < 3) {
      while (*(int *)(*(int *)(local_14 + param_3 * 4) + param_4 * 4) == 0) {
        *(uint *)(*(int *)(param_2 + 8) + param_4 * 4) =
             *(uint *)(*(int *)(param_2 + 8) + param_4 * 4) | 1 << ((byte)param_3 & 0x1f);
        param_4 = param_4 + 1;
        if (2 < param_4) break;
        local_14 = *(int *)(param_2 + 0xc);
      }
    }
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return CONCAT44(local_14,uVar1);
}

