/*
 * Program: BF1942_r.exe
 * Function: FUN_004c774a
 * Entry: 004c774a
 * Naming: address-based
 */


void FUN_004c774a(void)

{
  int in_ECX;
  int iVar1;
  
  iVar1 = 0;
  if (0 < *(int *)(in_ECX + 4)) {
    do {
      FUN_004d0f25();
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(in_ECX + 4));
  }
  return;
}


