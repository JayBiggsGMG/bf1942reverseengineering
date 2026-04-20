/*
 * Program: BF1942_r.exe
 * Function: FUN_0083f327
 * Entry: 0083f327
 * Naming: address-based
 */


void FUN_0083f327(void)

{
  char cVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = *(int *)(in_ECX + 0xc);
  if (iVar2 != 0) {
    if (iVar2 == 1) {
      if ((*(byte *)(in_ECX + 0x98) & 2) != 0) {
        if (*(int *)(in_ECX + 0x80) != 0) {
          iVar2 = in_ECX + 0x50;
          FUN_0083a4eb(iVar2);
          cVar1 = FUN_00833a55(iVar2);
          if (cVar1 != '\0') {
            return;
          }
        }
        FUN_0083ebbd(in_ECX + 0x50);
      }
    }
    else if (iVar2 == 2) {
      *(undefined4 *)(in_ECX + 0xc) = 1;
      return;
    }
  }
  return;
}


