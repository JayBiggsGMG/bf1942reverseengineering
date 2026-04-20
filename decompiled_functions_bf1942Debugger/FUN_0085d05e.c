/*
 * Program: BF1942_r.exe
 * Function: FUN_0085d05e
 * Entry: 0085d05e
 * Naming: address-based
 */


undefined4 FUN_0085d05e(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  
  iVar1 = FUN_007fec36(0x18);
  if (iVar1 != 0) {
    FUN_0085ce2c(in_ECX,param_1,param_2);
  }
  uVar2 = FUN_0085ce53();
  param_2 = uVar2;
  FUN_0085982a(*(undefined4 *)(in_ECX + 4),&param_2);
  return uVar2;
}


