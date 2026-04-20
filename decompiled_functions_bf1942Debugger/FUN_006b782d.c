/*
 * Program: BF1942_r.exe
 * Function: FUN_006b782d
 * Entry: 006b782d
 * Naming: address-based
 */


void FUN_006b782d(undefined4 param_1)

{
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x38) == '\0') {
    FUN_006b756d();
  }
  *(undefined4 *)(in_ECX + 0x5c8) = param_1;
  return;
}


