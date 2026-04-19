// Function: FUN_00645460
// Address: 00645460


uint __thiscall
FUN_00645460(int param_1,undefined4 param_2,uint param_3,uint param_4,undefined4 *param_5)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  
  *param_5 = 0;
  param_5[1] = 0;
  param_5[2] = 0;
  uVar3 = 0;
  if ((param_4 < *(uint *)(param_1 + 0x28)) &&
     (uVar3 = param_3, param_3 == *(uint *)(param_1 + 0x14))) {
    uVar1 = FUN_00645290(param_4);
    *param_5 = uVar1;
    iVar2 = FUN_00623e40();
    param_5[1] = ((uint)(iVar2 * *(int *)(param_1 + 0x1c)) >> 3) >> ((byte)param_4 & 0x1f);
    iVar2 = FUN_00623e40();
    uVar3 = ((uint)(iVar2 * *(int *)(param_1 + 0x20) * *(int *)(param_1 + 0x1c)) >> 3) >>
            ((byte)param_4 & 0x1f);
    param_5[2] = uVar3;
    return CONCAT31((int3)(uVar3 >> 8),1);
  }
  return uVar3 & 0xffffff00;
}


