/*
 * Program: BF1942_r.exe
 * Function: FUN_004cdb94
 * Entry: 004cdb94
 * Naming: address-based
 */


undefined4 FUN_004cdb94(void)

{
  SOCKET SVar1;
  int *piVar2;
  int iVar3;
  int unaff_ESI;
  int iVar4;
  
  iVar3 = 0;
  if (0 < *(int *)(unaff_ESI + 0x6c)) {
    iVar4 = 0;
    do {
      SVar1 = socket(2,2,0x11);
      *(SOCKET *)(iVar4 + *(int *)(unaff_ESI + 8)) = SVar1;
      piVar2 = (int *)(*(int *)(unaff_ESI + 8) + iVar4);
      if (*piVar2 == -1) {
        if (iVar3 == 0) {
          return 1;
        }
        *(int *)(unaff_ESI + 0x6c) = iVar3;
        return 0;
      }
      piVar2[1] = 0;
      *(undefined4 *)(*(int *)(unaff_ESI + 8) + 8 + iVar4) = 0;
      iVar3 = iVar3 + 1;
      iVar4 = iVar4 + 0x1c;
    } while (iVar3 < *(int *)(unaff_ESI + 0x6c));
  }
  return 0;
}


