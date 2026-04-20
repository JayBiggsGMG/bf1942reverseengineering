/*
 * Program: BF1942_r.exe
 * Function: FUN_006384a3
 * Entry: 006384a3
 * Naming: address-based
 */


void FUN_006384a3(int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int in_ECX;
  undefined4 local_8;
  
  uVar1 = param_3;
  *(undefined4 *)(in_ECX + 0x704 + param_2 * 4) = 0;
  uVar2 = FUN_006d1e44(param_3);
  local_8 = 0;
  iVar3 = FUN_006313d7();
  if (iVar3 != 0) {
    param_3 = 0;
    do {
      DAT_00c56638 = uVar1;
      FUN_00637e05(0,*(int *)(param_1 + 4) + param_3,uVar2,param_4,param_2,2,param_5);
      DAT_00c56638 = 0;
      local_8 = local_8 + 1;
      param_3 = param_3 + 0x98;
      uVar4 = FUN_006313d7();
    } while (local_8 < uVar4);
  }
  return;
}


