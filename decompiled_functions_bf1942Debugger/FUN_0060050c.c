/*
 * Program: BF1942_r.exe
 * Function: FUN_0060050c
 * Entry: 0060050c
 * Naming: address-based
 */


void FUN_0060050c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0x11c) = 1;
  *(undefined4 *)(in_ECX + 0x124) = param_6;
  FUN_005ad14f(param_1,param_2,param_3,param_4,param_5,param_6);
  return;
}


