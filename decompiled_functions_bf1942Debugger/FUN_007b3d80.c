/*
 * Program: BF1942_r.exe
 * Function: FUN_007b3d80
 * Entry: 007b3d80
 * Naming: address-based
 */


void FUN_007b3d80(char param_1)

{
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x3c) != param_1) {
    (**(code **)(**(int **)(in_ECX + 100) + 0x7c))(0xffffffff);
    (**(code **)(**(int **)(in_ECX + 0x68) + 0x7c))(0xffffffff);
    *(undefined4 *)(in_ECX + 0x4c) = 0xffffffff;
  }
  *(char *)(in_ECX + 0x3c) = param_1;
  return;
}


