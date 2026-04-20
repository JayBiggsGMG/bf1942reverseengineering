/*
 * Program: BF1942_r.exe
 * Function: FUN_008fe6ed
 * Entry: 008fe6ed
 * Naming: address-based
 */


void FUN_008fe6ed(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int in_ECX;
  
  if ((*(int **)(in_ECX + 8) != (int *)0x0) &&
     (cVar1 = (**(code **)(**(int **)(in_ECX + 8) + 0x58))(param_1,param_2,param_3,param_4),
     cVar1 == '\0')) {
    return;
  }
  FUN_008ffb39(param_1,param_2,param_3,param_4);
  return;
}


