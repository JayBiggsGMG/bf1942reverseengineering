/*
 * Program: BF1942_r.exe
 * Function: FUN_00719742
 * Entry: 00719742
 * Naming: address-based
 */


void FUN_00719742(undefined4 *param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = *param_1;
  in_ECX[1] = param_1[1];
  in_ECX[2] = param_1[2];
  in_ECX[3] = param_1[3];
  in_ECX[4] = param_1[4];
  in_ECX[5] = param_1[5];
  *(undefined1 *)(in_ECX + 6) = *(undefined1 *)(param_1 + 6);
  FUN_0063f80c(param_1 + 7);
  FUN_0071957a(param_1 + 0xb);
  FUN_0063f80c(param_1 + 0xf);
  return;
}


