/*
 * Program: BF1942_r.exe
 * Function: FUN_00617f0d
 * Entry: 00617f0d
 * Naming: address-based
 */


void FUN_00617f0d(int param_1,int param_2,int param_3)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = param_1;
  iVar5 = *(int *)(param_1 + param_3 * 4);
  if (iVar5 != 0) {
    uVar3 = *(uint *)(iVar5 + 8);
    puVar1 = (uint *)(param_2 + 8);
    uVar2 = *puVar1;
    *puVar1 = *puVar1 + uVar3;
    *(int *)(param_2 + 0xc) =
         *(int *)(param_2 + 0xc) + *(int *)(iVar5 + 0xc) + (uint)CARRY4(uVar2,uVar3);
    *(int *)(param_2 + 0x30) =
         *(int *)(param_2 + 0x30) + *(int *)(*(int *)(param_1 + param_3 * 4) + 0x30);
  }
  param_1 = 0;
  do {
    iVar5 = *(int *)(iVar4 + param_1 * 4);
    if ((iVar5 != 0) && (iVar5 = iVar5 + 0x40, iVar5 != 0)) {
      FUN_00617f0d(iVar5,param_2,param_3);
    }
    param_1 = param_1 + 1;
  } while (param_1 < 0x100);
  return;
}


