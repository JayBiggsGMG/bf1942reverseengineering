/*
 * Program: BF1942_r.exe
 * Function: FUN_006a18ed
 * Entry: 006a18ed
 * Naming: address-based
 */


void FUN_006a18ed(void)

{
  int *in_ECX;
  int iVar1;
  
  if (*in_ECX != 0) {
    in_ECX[10] = in_ECX[9];
    DAT_00c745ec = 1;
    iVar1 = 5;
    do {
      (*(code *)*in_ECX)();
      Sleep(100);
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  *in_ECX = 0;
  return;
}


