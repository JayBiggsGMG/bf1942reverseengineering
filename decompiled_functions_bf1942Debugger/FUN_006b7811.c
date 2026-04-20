/*
 * Program: BF1942_r.exe
 * Function: FUN_006b7811
 * Entry: 006b7811
 * Naming: address-based
 */


void FUN_006b7811(undefined4 param_1)

{
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x38) == '\0') {
    FUN_006b756d();
  }
  *(undefined4 *)(in_ECX + 0x5c4) = param_1;
  return;
}


