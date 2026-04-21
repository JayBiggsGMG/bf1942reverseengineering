/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::BitStream::readBits
 * Entry: 00290060
 * Naming: semantic
 */


/* dice::ref2::io::BitStream::readBits(void*, unsigned int, __bool8) */

undefined8 dice::ref2::io::BitStream::readBits(int *param_1,byte *param_2,uint param_3)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  byte *pbVar4;
  uint uVar5;
  uint uVar6;
  byte *pbVar7;
  uint uVar8;
  uint uVar9;
  ulonglong uVar10;
  
  if (param_3 == 0) {
    return 0;
  }
  uVar3 = param_1[5];
  if ((uint)param_1[7] < uVar3 + param_3) {
    *(undefined1 *)(param_1 + 8) = 1;
    param_1[9] = 2;
    return 0;
  }
  pbVar7 = (byte *)(*param_1 + (uVar3 >> 3));
  uVar3 = uVar3 & 7;
  uVar8 = (uint)*pbVar7;
  uVar5 = 8 - uVar3;
  pbVar7 = pbVar7 + 1;
  uVar6 = param_3;
  if (7 < (int)param_3) {
    if (((8 < (int)(((int)param_3 >> 3) + (uint)((int)param_3 < 0 && (param_3 & 7) != 0))) &&
        (-0x7ffffff9 < (int)param_3)) &&
       (uVar10 = (ulonglong)(param_3 - 8 >> 6), 0x47 < (int)param_3)) {
      do {
        bVar1 = *pbVar7;
        *param_2 = (byte)((int)uVar8 >> uVar3) | bVar1 << (uVar5 & 0x3f);
        uVar6 = uVar6 - 0x40;
        bVar2 = pbVar7[1];
        param_2[1] = (byte)((int)(uint)bVar1 >> uVar3) | bVar2 << (uVar5 & 0x3f);
        bVar1 = pbVar7[2];
        param_2[2] = (byte)((int)(uint)bVar2 >> uVar3) | bVar1 << (uVar5 & 0x3f);
        bVar2 = pbVar7[3];
        param_2[3] = (byte)((int)(uint)bVar1 >> uVar3) | bVar2 << (uVar5 & 0x3f);
        bVar1 = pbVar7[4];
        param_2[4] = (byte)((int)(uint)bVar2 >> uVar3) | bVar1 << (uVar5 & 0x3f);
        bVar2 = pbVar7[5];
        param_2[5] = (byte)((int)(uint)bVar1 >> uVar3) | bVar2 << (uVar5 & 0x3f);
        bVar1 = pbVar7[6];
        param_2[6] = (byte)((int)(uint)bVar2 >> uVar3) | bVar1 << (uVar5 & 0x3f);
        pbVar4 = pbVar7 + 7;
        uVar8 = (uint)*pbVar4;
        pbVar7 = pbVar7 + 8;
        param_2[7] = (byte)((int)(uint)bVar1 >> uVar3) | *pbVar4 << (uVar5 & 0x3f);
        param_2 = param_2 + 8;
        uVar10 = uVar10 - 1;
      } while (uVar10 != 0);
    }
    uVar10 = (ulonglong)(uVar6 >> 3);
    uVar9 = uVar8;
    if (7 < (int)uVar6) {
      do {
        uVar8 = (uint)*pbVar7;
        *param_2 = (byte)((int)uVar9 >> uVar3) | *pbVar7 << (uVar5 & 0x3f);
        uVar6 = uVar6 - 8;
        pbVar7 = pbVar7 + 1;
        param_2 = param_2 + 1;
        uVar10 = uVar10 - 1;
        uVar9 = uVar8;
      } while (uVar10 != 0);
    }
  }
  if (0 < (int)uVar6) {
    *param_2 = (char)(1 << (uVar6 & 0x3f)) - 1U &
               ((byte)((int)uVar8 >> uVar3) | *pbVar7 << (uVar5 & 0x3f));
  }
  param_1[5] = param_1[5] + param_3;
  return 1;
}


