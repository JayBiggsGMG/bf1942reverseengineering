/*
 * Program: BF1942_r.exe
 * Function: FUN_007218fd
 * Entry: 007218fd
 * Naming: address-based
 */


void FUN_007218fd(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = FUN_007200e6();
  if (iVar1 != 0) {
    *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + -4;
  }
  return;
}


