/*
 * Program: BF1942_r.exe
 * Function: FUN_005df7e0
 * Entry: 005df7e0
 * Naming: address-based
 */


void FUN_005df7e0(char param_1)

{
  int in_ECX;
  
  *(char *)(in_ECX + 500) = param_1;
  if (param_1 != '\0') {
    FUN_005df3e5();
  }
  return;
}


