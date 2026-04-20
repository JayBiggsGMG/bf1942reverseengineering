/*
 * Program: BF1942_r.exe
 * Function: FUN_004c80f1
 * Entry: 004c80f1
 * Naming: address-based
 */


void FUN_004c80f1(void)

{
  int in_ECX;
  int *piVar1;
  
  piVar1 = (int *)(in_ECX + 0x390);
  if (*piVar1 == 0x7fffffff) {
    *piVar1 = 1;
    return;
  }
  *piVar1 = *piVar1 + 1;
  return;
}


