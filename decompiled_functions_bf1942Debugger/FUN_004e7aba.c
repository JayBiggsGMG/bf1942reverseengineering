/*
 * Program: BF1942_r.exe
 * Function: FUN_004e7aba
 * Entry: 004e7aba
 * Naming: address-based
 */


void FUN_004e7aba(undefined2 param_1)

{
  int in_ECX;
  undefined **local_14 [2];
  undefined4 local_c;
  undefined2 local_8;
  undefined1 local_6;
  undefined1 local_5;
  
  if ((*(int **)(in_ECX + 0x2c) != (int *)0x0) && (*(int *)(in_ECX + 0x14) != 0)) {
    local_c = 0;
    local_14[0] = &PTR_LAB_00b3426c;
    local_5 = (**(code **)(**(int **)(in_ECX + 0x2c) + 0x44))();
    local_8 = param_1;
    local_6 = 1;
    FUN_0051ac35(local_14);
  }
  return;
}


