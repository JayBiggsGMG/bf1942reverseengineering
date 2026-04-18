// Function: FUN_0047f400
// Address: 0047f400


undefined4 FUN_0047f400(void)

{
  SOCKET SVar1;
  int iVar2;
  int unaff_ESI;
  int iVar3;
  
  iVar2 = 0;
  if (0 < *(int *)(unaff_ESI + 0x6c)) {
    iVar3 = 0;
    while( true ) {
      SVar1 = socket(2,2,0x11);
      *(SOCKET *)(iVar3 + *(int *)(unaff_ESI + 8)) = SVar1;
      if (*(int *)(*(int *)(unaff_ESI + 8) + iVar3) == -1) break;
      *(undefined4 *)(*(int *)(unaff_ESI + 8) + iVar3 + 4) = 0;
      *(undefined4 *)(*(int *)(unaff_ESI + 8) + 8 + iVar3) = 0;
      iVar2 = iVar2 + 1;
      iVar3 = iVar3 + 0x1c;
      if (*(int *)(unaff_ESI + 0x6c) <= iVar2) {
        return 0;
      }
    }
    if (iVar2 == 0) {
      return 1;
    }
    *(int *)(unaff_ESI + 0x6c) = iVar2;
  }
  return 0;
}


