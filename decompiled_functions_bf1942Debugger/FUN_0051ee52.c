/*
 * Program: BF1942_r.exe
 * Function: FUN_0051ee52
 * Entry: 0051ee52
 * Naming: address-based
 */


void FUN_0051ee52(void)

{
  int *in_ECX;
  int in_EDX;
  int iVar1;
  bool bVar2;
  
  bVar2 = in_EDX < 0;
  iVar1 = in_EDX;
  if (0 < in_EDX) {
    iVar1 = 0;
    do {
      in_EDX = in_EDX + -1;
      *in_ECX = *(int *)*in_ECX;
    } while (in_EDX != 0);
    bVar2 = false;
  }
  if (bVar2) {
    iVar1 = -iVar1;
    do {
      iVar1 = iVar1 + -1;
      *in_ECX = *(int *)(*in_ECX + 4);
    } while (iVar1 != 0);
  }
  return;
}


