// Function: FUN_005c1220
// Address: 005c1220


void FUN_005c1220(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  if (DAT_009abfa0 == 0) {
    DAT_009abfa0 = FUN_0045baf0(0x400);
  }
  iVar2 = 0;
  do {
    uVar1 = iVar2 << 0x18;
    iVar3 = 8;
    do {
      if ((int)uVar1 < 0) {
        uVar1 = uVar1 * 2 ^ 0x4c11db7;
      }
      else {
        uVar1 = uVar1 << 1;
      }
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    *(uint *)(DAT_009abfa0 + iVar2 * 4) = uVar1;
    iVar2 = iVar2 + 1;
  } while (iVar2 < 0x100);
  return;
}


