/*
 * Program: BF1942_r.exe
 * Function: FUN_0065b7ed
 * Entry: 0065b7ed
 * Naming: address-based
 */


int FUN_0065b7ed(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 local_60 [21];
  undefined1 local_c [8];
  
  uVar2 = FUN_006343e2();
  local_60[0] = *param_1;
  FUN_006326bf(uVar2);
  piVar3 = (int *)FUN_0065b841(local_c,local_60);
  iVar1 = *piVar3;
  FUN_006325ff();
  FUN_006325ff();
  return iVar1 + 0x10;
}


