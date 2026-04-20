/*
 * Program: BF1942_r.exe
 * Function: FUN_007345a3
 * Entry: 007345a3
 * Naming: address-based
 */


void FUN_007345a3(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  int *in_ECX;
  
  iVar1 = param_1 * 0xe8 + 8 + *in_ECX;
  thunk_FUN_004a0e3a(iVar1);
  *(undefined4 *)(iVar1 + 0x30) = *param_3;
  *(undefined4 *)(iVar1 + 0x34) = param_3[1];
  *(undefined4 *)(iVar1 + 0x38) = param_3[2];
  return;
}


