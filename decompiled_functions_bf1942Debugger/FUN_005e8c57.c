/*
 * Program: BF1942_r.exe
 * Function: FUN_005e8c57
 * Entry: 005e8c57
 * Naming: address-based
 */


void FUN_005e8c57(int param_1)

{
  int in_ECX;
  
  if ((*(char *)(in_ECX + 0xa34) == '\0') && (param_1 != 0)) {
    FUN_005e8bfc(param_1);
    (**(code **)(**(int **)(in_ECX + 0x230) + 0x18))(param_1);
  }
  return;
}


