/*
 * Program: BF1942_r.exe
 * Function: FUN_005e8110
 * Entry: 005e8110
 * Naming: address-based
 */


void FUN_005e8110(int *param_1)

{
  int in_ECX;
  
  if (*param_1 != 0) {
    FUN_005e8110(*param_1);
    FUN_005e8110(param_1[1]);
  }
  (**(code **)(**(int **)(in_ECX + 0x230) + 0x18))(param_1);
  return;
}


