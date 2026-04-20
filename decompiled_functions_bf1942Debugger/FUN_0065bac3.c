/*
 * Program: BF1942_r.exe
 * Function: FUN_0065bac3
 * Entry: 0065bac3
 * Naming: address-based
 */


int FUN_0065bac3(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 local_28 [7];
  undefined1 local_c [8];
  
  uVar2 = FUN_0065bc45();
  local_28[0] = *param_1;
  FUN_0065bb0e(uVar2);
  piVar3 = (int *)FUN_0065bc59(local_c,local_28);
  iVar1 = *piVar3;
  FUN_00658f39();
  FUN_00658f39();
  return iVar1 + 0x10;
}


