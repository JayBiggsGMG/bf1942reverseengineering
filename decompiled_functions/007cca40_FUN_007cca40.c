// Function: FUN_007cca40
// Address: 007cca40


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_007cca40(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  
  iVar2 = param_2;
  uVar1 = *(uint *)(param_2 + 0x14);
  if ((((uVar1 != 0) && (iVar3 = *(int *)(param_1 + 4), iVar3 != 0)) &&
      (uVar1 < (uint)(*(int *)(param_1 + 8) - iVar3 >> 2))) &&
     (*(int *)(iVar3 + uVar1 * 4) == param_2)) {
    FUN_007cc720(param_2);
    return;
  }
  param_2 = 0;
  FUN_00748870(&param_2);
  if (*(int *)(param_1 + 4) == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = *(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2;
  }
  uVar1 = iVar3 - 1;
  while (uVar1 != 1) {
    uVar5 = uVar1 >> 1;
    iVar3 = *(int *)(*(int *)(*(int *)(param_1 + 4) + uVar5 * 4) + 0x1c);
    if (*(int *)(iVar2 + 0x1c) == iVar3) {
      uVar4 = FUN_004f56f0();
      param_2 = ((int)(uVar4 | 0x80) >> 7) + 1;
      if (_DAT_008c4220 <= (float)param_2 * _DAT_008ea534) break;
    }
    else if (iVar3 <= *(int *)(iVar2 + 0x1c)) break;
    *(undefined4 *)(*(int *)(param_1 + 4) + uVar1 * 4) =
         *(undefined4 *)(*(int *)(param_1 + 4) + uVar5 * 4);
    *(uint *)(*(int *)(*(int *)(param_1 + 4) + uVar1 * 4) + 0x14) = uVar1;
    uVar1 = uVar5;
  }
  *(int *)(*(int *)(param_1 + 4) + uVar1 * 4) = iVar2;
  *(uint *)(iVar2 + 0x14) = uVar1;
  return;
}


