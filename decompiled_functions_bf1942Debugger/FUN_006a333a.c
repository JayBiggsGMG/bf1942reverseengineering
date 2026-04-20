/*
 * Program: BF1942_r.exe
 * Function: FUN_006a333a
 * Entry: 006a333a
 * Naming: address-based
 */


void FUN_006a333a(void)

{
  byte *pbVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  uint in_ECX;
  
  piVar2 = *(int **)(DAT_00c74660 + 4);
  piVar3 = (int *)*piVar2;
  while (piVar3 != piVar2) {
    iVar4 = piVar3[5];
    if ((*(ushort *)(iVar4 + 0x10) & 0x7fff) == in_ECX) {
      pbVar1 = (byte *)(iVar4 + 0x11);
      *pbVar1 = *pbVar1 & 0x7f;
    }
    FUN_0061512b();
    piVar2 = *(int **)(DAT_00c74660 + 4);
  }
  return;
}


