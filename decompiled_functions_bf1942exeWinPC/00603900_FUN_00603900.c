// Function: FUN_00603900
// Address: 00603900


void FUN_00603900(void)

{
  uint uVar1;
  int *piVar2;
  uint uVar3;
  
  uVar3 = 0;
  if (*(int *)((int)DAT_009c017c + 0x280) != 0) {
    piVar2 = (int *)((int)DAT_009c017c + 0x80);
    uVar1 = DAT_009bfeec;
    do {
      if ((&DAT_009c00f0)[*piVar2] == '\0') {
        (&DAT_009c00f0)[*piVar2] = 1;
        (&DAT_009bfef0)[uVar1] = *piVar2;
        uVar1 = uVar1 + 1;
        DAT_009bfeec = uVar1;
        if (0x7f < uVar1) {
          uVar1 = 0x7f;
          DAT_009bfeec = 0x7f;
        }
      }
      uVar3 = uVar3 + 1;
      piVar2 = piVar2 + 1;
    } while (uVar3 < *(uint *)((int)DAT_009c017c + 0x280));
  }
  DAT_009c0174 = DAT_009c0174 + -1;
  DAT_009c017c = &DAT_009bf8a8 + DAT_009c0174 * 0x930;
  return;
}


