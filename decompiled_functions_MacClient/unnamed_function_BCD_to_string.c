/*
 * Program: Battlefield 1942
 * Function: std::_BCD::to_string
 * Entry: 007a0744
 * Naming: semantic
 */


/* std::_BCD::to_string(int, int&) const */

void std::_BCD::to_string(int param_1,int *param_2)

{
  byte bVar1;
  longlong lVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  uint uVar5;
  int iVar7;
  ulonglong uVar6;
  ulonglong uVar8;
  char *pcVar10;
  ulonglong uVar9;
  ulonglong in_r5;
  int *in_r6;
  string local_1c [4];
  uint local_18;
  uint local_14;
  
  uVar9 = ZEXT48(&stack0x00000000);
  if ((longlong)in_r5 < 1) {
    *(undefined4 *)param_1 = 0;
    *(undefined4 *)(param_1 + 4) = 0;
    *(undefined4 *)(param_1 + 8) = 0;
    return;
  }
  string::string(local_1c,(string *)param_2,0,(ulong)in_r5);
  bVar1 = *(byte *)param_2;
  *in_r6 = (int)*(short *)(param_2 + 3);
  if (((ulonglong)bVar1 << 0x20) >> 0x27 == 0) {
    uVar8 = (ulonglong)bVar1 & 0x7f;
  }
  else {
    uVar8 = (ulonglong)(uint)param_2[1];
  }
  if (((in_r5 & 0xffffffff) < uVar8) &&
     (iVar7 = must_round((_BCD *)param_2,(ulong)in_r5), -1 < iVar7)) {
    if (((ulonglong)(byte)local_1c[0] << 0x20) >> 0x27 == 0) {
      uVar3 = (ulonglong)(byte)local_1c[0] & 0x7f;
      uVar8 = uVar9 - 0x1b;
    }
    else {
      uVar8 = (ulonglong)local_14;
      uVar3 = (ulonglong)local_18;
    }
    uVar8 = uVar8 + uVar3;
    uVar3 = (ulonglong)(LZCOUNT(1 - iVar7) << 0x20) >> 0x25;
    if (iVar7 == 0) {
      uVar3 = (ulonglong)*(char *)((int)uVar8 + -1);
      lVar2 = (longlong)(uVar3 << 0x20) >> 0x3f;
      uVar3 = (uVar3 & 1 ^ -lVar2) + lVar2;
      uVar3 = ((-uVar3 | uVar3) << 0x20) >> 0x3f;
    }
    if (uVar3 != 0) {
      uVar3 = uVar9 - 0x1b;
      do {
        uVar8 = uVar8 - 1;
        pcVar10 = (char *)uVar8;
        if (*pcVar10 < '\t') {
          *pcVar10 = *pcVar10 + '\x01';
          goto LAB_007a08ec;
        }
        *pcVar10 = '\0';
        uVar6 = (ulonglong)(LZCOUNT((uint)((byte)local_1c[0] >> 7)) << 0x20) >> 0x25;
        uVar4 = uVar3;
        if (uVar6 == 0) {
          uVar4 = (ulonglong)local_14;
        }
      } while ((uVar8 & 0xffffffff) != (uVar4 & 0xffffffff));
      if (uVar6 == 0) {
        uVar3 = (ulonglong)local_14;
      }
      string::insert(uVar9 - 0x20,uVar9 - 0x1c,uVar3,1);
      uVar5 = local_18;
      if (((ulonglong)(byte)local_1c[0] << 0x20) >> 0x27 == 0) {
        uVar5 = (byte)local_1c[0] & 0x7f;
      }
      string::resize(local_1c,uVar5 - 1,'\0');
      *in_r6 = *in_r6 + 1;
    }
  }
LAB_007a08ec:
  uVar8 = (ulonglong)(LZCOUNT((uint)((byte)local_1c[0] >> 7)) << 0x20) >> 0x25;
  if (uVar8 == 0) {
    uVar6 = (ulonglong)local_14;
    uVar3 = (ulonglong)local_18;
  }
  else {
    uVar3 = (ulonglong)(byte)local_1c[0] & 0x7f;
    uVar6 = uVar9 - 0x1b;
  }
  if (uVar8 == 0) {
    uVar9 = (ulonglong)local_14;
  }
  else {
    uVar9 = uVar9 - 0x1b;
  }
  uVar8 = (uVar6 + uVar3) - uVar9;
  if ((uVar9 & 0xffffffff) < (uVar6 + uVar3 & 0xffffffff)) {
    uVar3 = (uVar8 << 0x20) >> 0x23;
    if (uVar3 != 0) {
      do {
        pcVar10 = (char *)uVar9;
        *pcVar10 = *pcVar10 + '0';
        pcVar10[1] = pcVar10[1] + '0';
        pcVar10[2] = pcVar10[2] + '0';
        pcVar10[3] = pcVar10[3] + '0';
        pcVar10[4] = pcVar10[4] + '0';
        pcVar10[5] = pcVar10[5] + '0';
        pcVar10[6] = pcVar10[6] + '0';
        pcVar10[7] = pcVar10[7] + '0';
        uVar9 = uVar9 + 8;
        uVar3 = uVar3 - 1;
      } while (uVar3 != 0);
      uVar8 = uVar8 & 7;
      if (uVar8 == 0) goto LAB_007a09cc;
    }
    do {
      *(char *)uVar9 = *(char *)uVar9 + '0';
      uVar9 = uVar9 + 1;
      uVar8 = uVar8 - 1;
    } while (uVar8 != 0);
  }
LAB_007a09cc:
  string::string((string *)param_1,local_1c);
  string::~string(local_1c);
  return;
}


