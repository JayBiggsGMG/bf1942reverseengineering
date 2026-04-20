/*
 * Program: BF1942_r.exe
 * Function: FUN_0063cec6
 * Entry: 0063cec6
 * Naming: address-based
 */


int FUN_0063cec6(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 local_a8 [39];
  undefined1 local_c [8];
  
  uVar2 = FUN_0063671a();
  local_a8[0] = *param_1;
  FUN_0063686c(uVar2);
  piVar3 = (int *)FUN_0063cf1f(local_c,local_a8);
  iVar1 = *piVar3;
  FUN_0063675a();
  FUN_0063675a();
  return iVar1 + 0x10;
}


