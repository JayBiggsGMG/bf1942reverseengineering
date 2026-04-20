/*
 * Program: BF1942_r.exe
 * Function: FUN_00724f38
 * Entry: 00724f38
 * Naming: address-based
 */


void FUN_00724f38(undefined1 param_1,undefined4 param_2,undefined4 param_3)

{
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 100) = 0;
  (**(code **)(**(int **)(in_ECX + 0x3c) + 0x18))
            (param_1,param_2,in_ECX + 0x6c,in_ECX + 0x14,param_3);
  return;
}


