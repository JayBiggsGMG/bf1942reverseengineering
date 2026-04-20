/*
 * Program: BF1942_r.exe
 * Function: FUN_006ad1a3
 * Entry: 006ad1a3
 * Naming: address-based
 */


void FUN_006ad1a3(void)

{
  int *piVar1;
  int *in_ECX;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  if (0 < in_ECX[1]) {
    iVar2 = 0;
    do {
      piVar1 = (int *)(*in_ECX + iVar2 + 0x88);
      if (*piVar1 != 0) {
        *piVar1 = 0;
      }
      iVar3 = iVar3 + 1;
      iVar2 = iVar2 + 0xe8;
    } while (iVar3 < in_ECX[1]);
  }
  return;
}


