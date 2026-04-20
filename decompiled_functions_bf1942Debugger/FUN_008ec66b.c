/*
 * Program: BF1942_r.exe
 * Function: FUN_008ec66b
 * Entry: 008ec66b
 * Naming: address-based
 */


void FUN_008ec66b(undefined4 param_1)

{
  int in_ECX;
  
  if (*(int **)(in_ECX + 8) != (int *)0x0) {
    (**(code **)(**(int **)(in_ECX + 8) + 0x4c))(param_1,0x3f800000);
  }
  return;
}


