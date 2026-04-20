/*
 * Program: BF1942_r.exe
 * Function: FUN_006b7849
 * Entry: 006b7849
 * Naming: address-based
 */


void FUN_006b7849(char param_1)

{
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x38) == '\0') {
    FUN_006b756d();
  }
  *(char *)(in_ECX + 0x5d1) = param_1;
  *(uint *)(in_ECX + 0x5cc) = -(uint)(param_1 != '\0') & 2;
  return;
}


