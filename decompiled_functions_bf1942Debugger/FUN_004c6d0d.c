/*
 * Program: BF1942_r.exe
 * Function: FUN_004c6d0d
 * Entry: 004c6d0d
 * Naming: address-based
 */


void FUN_004c6d0d(undefined4 param_1,undefined4 param_2)

{
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x14) != '\0') {
    FUN_004bd541(0);
    FUN_004c688a(*(int *)(in_ECX + 8) + 0xbc,param_1,param_2);
  }
  return;
}


