/*
 * Program: BF1942_r.exe
 * Function: FUN_008c02c2
 * Entry: 008c02c2
 * Naming: address-based
 */


void FUN_008c02c2(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *in_ECX;
  
  FUN_008e1f0d(param_2,param_3);
  *in_ECX = &PTR_FUN_00bb3550;
  in_ECX[8] = *param_1;
  in_ECX[9] = param_1[1];
  in_ECX[10] = param_1[2];
  *(undefined1 *)(in_ECX + 0xc) = 0;
  FUN_00833b2e(in_ECX);
  return;
}


