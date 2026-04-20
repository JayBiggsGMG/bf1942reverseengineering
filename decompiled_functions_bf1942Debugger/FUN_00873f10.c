/*
 * Program: BF1942_r.exe
 * Function: FUN_00873f10
 * Entry: 00873f10
 * Naming: address-based
 */


void FUN_00873f10(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *in_ECX;
  undefined4 in_stack_0000001c;
  undefined4 in_stack_00000020;
  
  FUN_00809d14(&stack0x00000010);
  FUN_0085e1d2(param_1,param_2,param_3);
  *in_ECX = &PTR_FUN_00bab820;
  in_ECX[0x13] = param_3;
  FUN_00809af6();
  return;
}


