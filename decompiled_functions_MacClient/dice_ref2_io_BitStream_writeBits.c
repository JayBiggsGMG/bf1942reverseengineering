/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::BitStream::writeBits
 * Entry: 00290240
 * Naming: semantic
 */


/* dice::ref2::io::BitStream::writeBits(void const*, unsigned int, __bool8) */

undefined8 dice::ref2::io::BitStream::writeBits(uint *param_1,longlong param_2,uint param_3)

{
  ulonglong uVar1;
  byte bVar2;
  byte *pbVar3;
  uint uVar4;
  byte bVar5;
  undefined8 uVar6;
  longlong lVar7;
  byte *pbVar9;
  ulonglong uVar8;
  uint uVar10;
  uint uVar11;
  ulonglong uVar12;
  
  if ((param_3 == 0) || (*(char *)(param_1 + 8) != '\0')) {
    uVar6 = 0;
  }
  else {
    uVar10 = param_1[6];
    if ((param_1[1] << 3 < uVar10 + param_3) ||
       ((param_1[3] != 0 && (param_1[3] < uVar10 + param_3)))) {
      *(undefined1 *)(param_1 + 8) = 1;
      param_1[9] = 1;
      uVar6 = 0;
    }
    else {
      uVar4 = uVar10 & 7;
      lVar7 = (ulonglong)*param_1 + (ulonglong)(uVar10 >> 3);
      uVar10 = (param_3 + uVar10) - 1;
      pbVar9 = (byte *)lVar7;
      uVar1 = (((ulonglong)uVar10 << 0x20) >> 0x23) + (ulonglong)*param_1;
      pbVar3 = (byte *)uVar1;
      bVar2 = *pbVar3;
      bVar5 = (byte)(0xff >> (7 - uVar10 & 7));
      *pbVar9 = *pbVar9 & (byte)(0xff >> (8 - uVar4 & 0x3f)) | *(byte *)param_2 << uVar4;
      uVar8 = lVar7 + 1;
      lVar7 = (uVar1 + 1) - uVar8;
      uVar12 = param_2 + 1;
      uVar10 = (uint)*(byte *)param_2;
      if ((uVar8 & 0xffffffff) <= (uVar1 & 0xffffffff)) {
        do {
          if ((param_2 + (((ulonglong)param_3 << 0x20) >> 0x23) & 0xffffffff) <
              (uVar12 & 0xffffffff)) {
            uVar11 = 0;
          }
          else {
            uVar11 = (uint)*(byte *)uVar12;
            uVar12 = uVar12 + 1;
          }
          *(byte *)uVar8 = (byte)((int)uVar10 >> (8 - uVar4 & 0x3f)) | (byte)(uVar11 << uVar4);
          uVar8 = uVar8 + 1;
          lVar7 = lVar7 + -1;
          uVar10 = uVar11;
        } while (lVar7 != 0);
      }
      *pbVar3 = *pbVar3 & bVar5 | bVar2 & ~bVar5;
      param_3 = param_1[6] + param_3;
      param_1[6] = param_3;
      if (param_1[7] < param_3) {
        param_1[7] = param_3;
      }
      uVar6 = 1;
    }
  }
  return uVar6;
}


