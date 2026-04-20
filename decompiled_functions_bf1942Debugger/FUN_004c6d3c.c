/*
 * Program: BF1942_r.exe
 * Function: FUN_004c6d3c
 * Entry: 004c6d3c
 * Naming: address-based
 */


void FUN_004c6d3c(undefined4 param_1,undefined4 param_2)

{
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x14) != '\0') {
    FUN_004bd55a(0);
    FUN_004c688a(*(int *)(in_ECX + 8) + 200,param_1,param_2);
  }
  return;
}


