/*
 * Program: BF1942_r.exe
 * Function: FUN_008a021c
 * Entry: 008a021c
 * Naming: address-based
 */


void FUN_008a021c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  int *in_ECX;
  
  (**(code **)(*in_ECX + 0x38))(param_1,param_2,param_2,param_3,param_4,param_5);
  return;
}


