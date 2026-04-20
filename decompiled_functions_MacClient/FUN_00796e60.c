/*
 * Program: Battlefield 1942
 * Function: FUN_00796e60
 * Entry: 00796e60
 * Naming: address-based
 */


void FUN_00796e60(int param_1,int param_2)

{
  char cVar2;
  char cVar3;
  uint uVar1;
  char *pcVar5;
  ulonglong uVar4;
  int iVar6;
  int iVar7;
  char *pcVar8;
  
  if (-1 < param_2) {
    if ((int)(uint)*(byte *)(param_1 + 4) <= param_2) {
      return;
    }
    iVar7 = param_1 + param_2;
    pcVar8 = (char *)(iVar7 + 5);
    cVar2 = *(char *)(iVar7 + 5) + -0x30;
    if (cVar2 == '\x05') {
      pcVar5 = (char *)(param_1 + (uint)*(byte *)(param_1 + 4) + 5);
      do {
        pcVar5 = pcVar5 + -1;
        if (pcVar5 <= pcVar8) break;
      } while (*pcVar5 == '0');
      if (pcVar5 == pcVar8) {
        uVar4 = (ulonglong)*(byte *)(iVar7 + 4) & 1;
      }
      else {
        uVar4 = 1;
      }
    }
    else {
      uVar4 = (longlong)cVar2 ^ 5;
      uVar4 = ((longlong)((int)uVar4 >> 1) - (uVar4 & (longlong)cVar2) << 0x20) >> 0x3f;
    }
    iVar6 = (int)uVar4;
    iVar7 = param_2;
    for (; param_2 != 0; param_2 = param_2 + -1) {
      pcVar8 = pcVar8 + -1;
      cVar2 = *pcVar8 + (char)uVar4;
      cVar3 = cVar2 + -0x30;
      uVar1 = (int)cVar3 ^ 9;
      uVar4 = -((longlong)((ulonglong)(((int)uVar1 >> 1) - (uVar1 & (int)cVar3)) << 0x20) >> 0x3f);
      iVar6 = (int)uVar4;
      if ((uVar4 == 0) && (cVar3 != '\0')) {
        *pcVar8 = cVar2;
        break;
      }
      iVar7 = iVar7 + -1;
    }
    if (iVar6 != 0) {
      *(short *)(param_1 + 2) = *(short *)(param_1 + 2) + 1;
      *(undefined1 *)(param_1 + 4) = 1;
      *(undefined1 *)(param_1 + 5) = 0x31;
      return;
    }
    if (iVar7 != 0) {
      *(char *)(param_1 + 4) = (char)iVar7;
      return;
    }
  }
  *(undefined2 *)(param_1 + 2) = 0;
  *(undefined1 *)(param_1 + 4) = 1;
  *(undefined1 *)(param_1 + 5) = 0x30;
  return;
}


