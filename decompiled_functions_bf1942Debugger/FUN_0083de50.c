/*
 * Program: BF1942_r.exe
 * Function: FUN_0083de50
 * Entry: 0083de50
 * Naming: address-based
 */


void FUN_0083de50(int param_1,int param_2)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iStack0000000c;
  
  if ((param_1 != param_2) && (iVar3 = param_1 + 8, iVar3 != param_2)) {
    iVar4 = param_1 + 0x10;
    do {
      cVar2 = FUN_0083401b(iVar3,param_1);
      iStack0000000c = param_1;
      if (cVar2 == '\0') {
        cVar2 = FUN_0083401b(iVar3,iVar4 + -0x10);
        iVar1 = iVar4 + -0x10;
        if (cVar2 != '\0') {
          do {
            iStack0000000c = iVar1;
            cVar2 = FUN_0083401b(iVar3,iStack0000000c + -8);
            iVar1 = iStack0000000c + -8;
          } while (cVar2 != '\0');
          if (iStack0000000c != iVar3) goto LAB_0083deab;
        }
      }
      else {
LAB_0083deab:
        FUN_0083b3a0(iStack0000000c,iVar3,iVar4);
      }
      iVar3 = iVar3 + 8;
      iVar4 = iVar4 + 8;
    } while (iVar3 != param_2);
  }
  return;
}


