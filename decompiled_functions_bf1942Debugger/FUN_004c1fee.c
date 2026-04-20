/*
 * Program: BF1942_r.exe
 * Function: FUN_004c1fee
 * Entry: 004c1fee
 * Naming: address-based
 */


void FUN_004c1fee(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 in_ECX;
  int iVar3;
  int unaff_ESI;
  undefined4 local_8;
  
  local_8 = in_ECX;
  if (*(int *)(unaff_ESI + 0x20) == 1) {
    FUN_004cc05b();
    if (*(int *)(unaff_ESI + 0x20) == 2) {
      FUN_004c1faf();
    }
    else {
      puVar1 = (undefined4 *)FUN_004cc767();
      while (puVar1 != (undefined4 *)0x0) {
        iVar3 = 0;
        if (*(int *)(unaff_ESI + 0x36c) != 0) {
          local_8 = *puVar1;
          FUN_004caf00(*(int *)(unaff_ESI + 0x36c),&local_8,*(undefined4 *)(unaff_ESI + 0x37c),0,0,4
                      );
        }
        if (0 < DAT_00bfc3c8) {
          do {
            iVar2 = _stricmp((char *)puVar1[5],(&PTR_s_PRIVMSG_00bfc250)[iVar3 * 2]);
            if (iVar2 == 0) {
              if ((code *)(&PTR_FUN_00bfc254)[iVar3 * 2] != (code *)0x0) {
                (*(code *)(&PTR_FUN_00bfc254)[iVar3 * 2])();
              }
              break;
            }
            iVar3 = iVar3 + 1;
          } while (iVar3 < DAT_00bfc3c8);
        }
        puVar1 = (undefined4 *)FUN_004cc767();
      }
    }
  }
  FUN_004c80c2();
  FUN_004cbac2();
  return;
}


