/*
 * Program: Battlefield 1942
 * Function: ___get_char
 * Entry: 00793678
 * Naming: semantic
 */


ulonglong ___get_char(int param_1)

{
  byte bVar1;
  byte *pbVar2;
  ulonglong uVar3;
  int iVar4;
  uint uVar5;
  
  *(undefined4 *)(param_1 + 0x2c) = 0;
  if ((*(char *)(param_1 + 10) == '\0') &&
     ((((ulonglong)*(ushort *)(param_1 + 4) << 0x20) >> 0x26 & 7) != 0)) {
    bVar1 = *(byte *)(param_1 + 8);
    uVar5 = (uint)(bVar1 >> 5);
    if ((uVar5 == 1) || ((((ulonglong)*(byte *)(param_1 + 4) << 0x20) >> 0x23 & 1) == 0)) {
      *(undefined1 *)(param_1 + 10) = 1;
      uVar3 = 0xffffffffffffffff;
      *(undefined4 *)(param_1 + 0x2c) = 0;
    }
    else if (uVar5 < 3) {
      *(byte *)(param_1 + 8) = bVar1 & 0x1f | 0x40;
      iVar4 = ___load_buffer(param_1,0,0);
      if ((iVar4 == 0) && (*(int *)(param_1 + 0x2c) != 0)) {
        *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + -1;
        pbVar2 = *(byte **)(param_1 + 0x28);
        *(byte **)(param_1 + 0x28) = pbVar2 + 1;
        uVar3 = (ulonglong)*pbVar2;
      }
      else {
        if (iVar4 == 1) {
          *(undefined1 *)(param_1 + 10) = 1;
          *(undefined4 *)(param_1 + 0x2c) = 0;
        }
        else {
          *(byte *)(param_1 + 8) = *(byte *)(param_1 + 8) & 0x1f;
          *(undefined1 *)(param_1 + 9) = 1;
          *(undefined4 *)(param_1 + 0x2c) = 0;
        }
        uVar3 = 0xffffffffffffffff;
      }
    }
    else {
      *(byte *)(param_1 + 8) =
           ((char)(((ulonglong)bVar1 << 0x20) >> 0x25) + -1) * ' ' | bVar1 & 0x1f;
      if (uVar5 == 3) {
        *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(param_1 + 0x34);
      }
      uVar3 = (ulonglong)*(byte *)(param_1 + uVar5 + 0xc);
    }
  }
  else {
    uVar3 = 0xffffffffffffffff;
  }
  return uVar3;
}


