// Original: crc32
// Cleaned: crc32
// Address: 0x083FB150


/* dice::ref2::io::Crc32::crc32(unsigned int*, unsigned char*, int) */

void dice::ref2::io::Crc32::crc32(uint *param_1,uchar *param_2,int param_3)

{
  byte bVar1;
  uint uVar2;
  
  uVar2 = *param_1 ^ 0xffffffff;
  if (m_crc32Table == 0) {
    initCrc32();
  }
  for (; 0 < param_3; param_3 = param_3 + -1) {
    bVar1 = *param_2;
    param_2 = param_2 + 1;
    uVar2 = uVar2 << 8 ^ *(uint *)(m_crc32Table + ((uint)bVar1 ^ uVar2 >> 0x18) * 4);
  }
  *param_1 = uVar2 ^ 0xffffffff;
  return;
}

