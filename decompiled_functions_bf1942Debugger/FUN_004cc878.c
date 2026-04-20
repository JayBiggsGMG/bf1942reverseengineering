/*
 * Program: BF1942_r.exe
 * Function: FUN_004cc878
 * Entry: 004cc878
 * Naming: address-based
 */


void FUN_004cc878(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x380) != 0) {
    FUN_004c7579();
  }
  if (*(int *)(in_ECX + 900) != 0) {
    FUN_004d0d67();
    return;
  }
  return;
}


