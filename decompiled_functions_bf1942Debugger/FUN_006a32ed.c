/*
 * Program: BF1942_r.exe
 * Function: FUN_006a32ed
 * Entry: 006a32ed
 * Naming: address-based
 */


void FUN_006a32ed(void)

{
  int *piVar1;
  int *piVar2;
  uint in_ECX;
  
  piVar1 = *(int **)(DAT_00c74660 + 4);
  piVar2 = (int *)*piVar1;
  while (piVar2 != piVar1) {
    if ((*(ushort *)(piVar2[5] + 0x10) & 0x7fff) == in_ECX) {
      FUN_006a2a78(1);
    }
    FUN_0061512b();
    piVar1 = *(int **)(DAT_00c74660 + 4);
  }
  return;
}


