/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::Crc32::crc32
 * Entry: 002a0c74
 * Naming: semantic
 */


/* dice::ref2::io::Crc32::crc32(unsigned int*, unsigned char*, int) */

void dice::ref2::io::Crc32::crc32(uint *param_1,uchar *param_2,int param_3)

{
  byte bVar1;
  byte *pbVar2;
  byte *pbVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong uVar7;
  uint uVar6;
  
  uVar4 = (ulonglong)param_3;
  uVar5 = ~(ulonglong)*param_1;
  uVar6 = (uint)uVar5;
  if (m_crc32Table == 0) {
    initCrc32();
  }
  if (0 < param_3) {
    uVar7 = (ulonglong)((uint)param_3 >> 2);
    if (uVar7 != 0) {
      do {
        uVar5 = (uVar5 & 0xffffff) << 8 ^
                (ulonglong)
                *(uint *)(m_crc32Table + (int)(((uVar5 << 0x20) >> 0x38 ^ (ulonglong)*param_2) << 2)
                         );
        pbVar2 = param_2 + 2;
        uVar5 = (uVar5 & 0xffffff) << 8 ^
                (ulonglong)
                *(uint *)(m_crc32Table +
                         (int)(((uVar5 << 0x20) >> 0x38 ^ (ulonglong)param_2[1]) << 2));
        pbVar3 = param_2 + 3;
        param_2 = param_2 + 4;
        uVar5 = (uVar5 & 0xffffff) << 8 ^
                (ulonglong)
                *(uint *)(m_crc32Table + (int)(((uVar5 << 0x20) >> 0x38 ^ (ulonglong)*pbVar2) << 2))
        ;
        uVar5 = (uVar5 & 0xffffff) << 8 ^
                (ulonglong)
                *(uint *)(m_crc32Table + (int)(((uVar5 << 0x20) >> 0x38 ^ (ulonglong)*pbVar3) << 2))
        ;
        uVar6 = (uint)uVar5;
        uVar7 = uVar7 - 1;
      } while (uVar7 != 0);
      uVar4 = uVar4 & 3;
      if (uVar4 == 0) goto LAB_002a0d80;
    }
    do {
      bVar1 = *param_2;
      param_2 = param_2 + 1;
      uVar5 = (uVar5 & 0xffffff) << 8 ^
              (ulonglong)
              *(uint *)(m_crc32Table + (int)(((uVar5 << 0x20) >> 0x38 ^ (ulonglong)bVar1) << 2));
      uVar6 = (uint)uVar5;
      uVar4 = uVar4 - 1;
    } while (uVar4 != 0);
  }
LAB_002a0d80:
  *param_1 = ~uVar6;
  return;
}


