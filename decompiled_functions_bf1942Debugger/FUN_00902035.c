/*
 * Program: BF1942_r.exe
 * Function: FUN_00902035
 * Entry: 00902035
 * Naming: address-based
 */


uint FUN_00902035(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  uint in_EAX;
  int in_ECX;
  
  if ((*(int **)(in_ECX + 4) != (int *)0x0) && (in_EAX = 0, *(int *)(param_4 + 4) != 0)) {
    in_EAX = (**(code **)(**(int **)(in_ECX + 4) + 0x4c))
                       (param_1,(float)(*(int *)(param_4 + 4) + -1));
  }
  return in_EAX & 0xffffff00;
}


