/*
 * Program: BF1942_r.exe
 * Function: FUN_004c6dab
 * Entry: 004c6dab
 * Naming: address-based
 */


void FUN_004c6dab(undefined4 param_1,undefined4 param_2)

{
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x14) != '\0') {
    FUN_004bd5a5(0);
    FUN_004c688a(*(int *)(in_ECX + 8) + 0xec,param_1,param_2);
  }
  return;
}


