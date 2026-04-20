/*
 * Program: BF1942_r.exe
 * Function: FUN_004caeb9
 * Entry: 004caeb9
 * Naming: address-based
 */


void FUN_004caeb9(void)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  
  if (*(int *)(in_ECX + 0x394) == 0) {
    return;
  }
  iVar1 = FUN_004d0bc7();
  iVar2 = 0;
  if (0 < iVar1) {
    do {
      FUN_004d0bca();
      FUN_004cab7f();
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar1);
  }
  FUN_004d0d67();
  return;
}


