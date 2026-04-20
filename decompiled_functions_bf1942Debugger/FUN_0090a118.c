/*
 * Program: BF1942_r.exe
 * Function: FUN_0090a118
 * Entry: 0090a118
 * Naming: address-based
 */


void FUN_0090a118(int *param_1)

{
  undefined4 uVar1;
  undefined4 *in_ECX;
  
  FUN_0090a09c(param_1,0);
  *in_ECX = &PTR_FUN_00bc0120;
  uVar1 = (**(code **)(*param_1 + 0x98))();
  in_ECX[5] = 0;
  in_ECX[4] = uVar1;
  return;
}


