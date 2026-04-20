/*
 * Program: BF1942_r.exe
 * Function: FUN_009083a4
 * Entry: 009083a4
 * Naming: address-based
 */


void FUN_009083a4(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 4) = param_2;
  FUN_007272e1(param_1,param_3);
  return;
}


