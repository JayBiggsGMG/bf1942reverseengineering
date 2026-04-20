/*
 * Program: BF1942_r.exe
 * Function: FUN_0076f079
 * Entry: 0076f079
 * Naming: address-based
 */


void FUN_0076f079(int param_1,uint param_2,uint param_3,uint param_4,int param_5)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;
  int in_ECX;
  int iVar4;
  uint uVar5;
  
  iVar4 = param_2;
  iVar1 = param_2 + param_3;
  param_2 = iVar1;
  FUN_0076ed25(&param_3,&param_2);
  iVar2 = iVar4 + param_4;
  param_2 = iVar2;
  FUN_0076ed25(&param_4,&param_2);
  iVar4 = iVar4 + param_5;
  param_2 = iVar4;
  FUN_0076ed25(&param_5,&param_2);
  if (param_3 == *(int *)(param_1 + 4)) {
    if (*(int *)(in_ECX + 4) == 0) {
      param_2 = 0;
    }
    else {
      param_2 = *(int *)(in_ECX + 8) - *(int *)(in_ECX + 4) >> 1;
    }
    param_3 = iVar1;
    FUN_004f469d(&param_3);
    param_3 = iVar1;
    puVar3 = (undefined2 *)FUN_0076f01a(&param_3);
    *puVar3 = (undefined2)param_2;
  }
  else {
    param_2 = (uint)*(ushort *)(param_3 + 0xe);
  }
  if (param_4 == *(int *)(param_1 + 4)) {
    if (*(int *)(in_ECX + 4) == 0) {
      uVar5 = 0;
    }
    else {
      uVar5 = *(int *)(in_ECX + 8) - *(int *)(in_ECX + 4) >> 1;
    }
    param_3 = uVar5;
    param_4 = iVar2;
    FUN_004f469d(&param_4);
    param_4 = iVar2;
    puVar3 = (undefined2 *)FUN_0076f01a(&param_4);
    *puVar3 = (short)uVar5;
  }
  else {
    param_3 = (uint)*(ushort *)(param_4 + 0xe);
  }
  if (param_5 == *(int *)(param_1 + 4)) {
    if (*(int *)(in_ECX + 4) == 0) {
      uVar5 = 0;
    }
    else {
      uVar5 = *(int *)(in_ECX + 8) - *(int *)(in_ECX + 4) >> 1;
    }
    param_4 = uVar5;
    param_5 = iVar4;
    FUN_004f469d(&param_5);
    param_5 = iVar4;
    puVar3 = (undefined2 *)FUN_0076f01a(&param_5);
    *puVar3 = (short)uVar5;
  }
  else {
    param_4 = (uint)*(ushort *)(param_5 + 0xe);
  }
  FUN_004f469d(&param_2);
  FUN_004f469d(&param_3);
  FUN_004f469d(&param_4);
  return;
}


