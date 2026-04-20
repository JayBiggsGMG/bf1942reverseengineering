/*
 * Program: BF1942_r.exe
 * Function: FUN_008bda44
 * Entry: 008bda44
 * Naming: address-based
 */


void FUN_008bda44(undefined4 param_1,undefined4 param_2)

{
  undefined4 *in_ECX;
  
  in_ECX[1] = 0;
  in_ECX[2] = param_1;
  *in_ECX = &PTR_FUN_00bb2e30;
  in_ECX[3] = param_2;
  FUN_005e925e();
  *(undefined1 *)(in_ECX + 0x79) = 1;
  return;
}


