/*
 * Program: BF1942_r.exe
 * Function: FUN_004fead4
 * Entry: 004fead4
 * Naming: address-based
 */


void FUN_004fead4(int param_1)

{
  int *piVar1;
  int in_ECX;
  
  piVar1 = (int *)(in_ECX + 0x48);
  *piVar1 = *piVar1 - param_1;
  if (*piVar1 < 0) {
    *(undefined4 *)(in_ECX + 0x48) = 0;
  }
  return;
}


