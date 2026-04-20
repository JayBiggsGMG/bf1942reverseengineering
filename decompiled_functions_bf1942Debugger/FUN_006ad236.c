/*
 * Program: BF1942_r.exe
 * Function: FUN_006ad236
 * Entry: 006ad236
 * Naming: address-based
 */


void FUN_006ad236(void)

{
  int iVar1;
  int *in_ECX;
  int iVar2;
  
  iVar2 = 0;
  if (-1 < in_ECX[0x11]) {
    in_ECX[0x11] = -1;
    iVar1 = 0;
    if (0 < in_ECX[1]) {
      do {
        *(undefined4 *)(iVar2 + 0xdc + *in_ECX) = 0xffffffff;
        iVar1 = iVar1 + 1;
        iVar2 = iVar2 + 0xe8;
      } while (iVar1 < in_ECX[1]);
    }
  }
  return;
}


