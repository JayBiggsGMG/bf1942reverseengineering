// Function: FUN_00637270
// Address: 00637270


undefined4 __thiscall FUN_00637270(int *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = (**(code **)(*param_1 + 0x18))();
  if (iVar2 == 0) {
    return 0;
  }
  iVar2 = param_1[6];
  param_1[6] = iVar2 + param_2;
  uVar1 = param_1[4];
  if (uVar1 < (uint)(iVar2 + param_2)) {
    param_1[6] = uVar1;
  }
  return CONCAT31((int3)(uVar1 >> 8),1);
}


