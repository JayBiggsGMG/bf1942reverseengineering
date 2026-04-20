// Original: lzo_crc32
// Cleaned: lzo::crc32
// Address: 0x080E1CB0


uint lzo_crc32(uint param_1,byte *param_2,uint param_3)

{
  byte *pbVar1;
  byte bVar2;
  uint uVar3;
  
  uVar3 = 0;
  param_1 = param_1 ^ 0xffffffff;
  if (param_2 != (byte *)0x0) {
    for (; 0xf < param_3; param_3 = param_3 - 0x10) {
      uVar3 = param_1 >> 8 ^ *(uint *)(_lzo_crc32_table + ((*param_2 ^ param_1) & 0xff) * 4);
      uVar3 = uVar3 >> 8 ^ *(uint *)(_lzo_crc32_table + ((param_2[1] ^ uVar3) & 0xff) * 4);
      uVar3 = uVar3 >> 8 ^ *(uint *)(_lzo_crc32_table + ((param_2[2] ^ uVar3) & 0xff) * 4);
      uVar3 = uVar3 >> 8 ^ *(uint *)(_lzo_crc32_table + ((param_2[3] ^ uVar3) & 0xff) * 4);
      uVar3 = uVar3 >> 8 ^ *(uint *)(_lzo_crc32_table + ((param_2[4] ^ uVar3) & 0xff) * 4);
      uVar3 = uVar3 >> 8 ^ *(uint *)(_lzo_crc32_table + ((param_2[5] ^ uVar3) & 0xff) * 4);
      uVar3 = uVar3 >> 8 ^ *(uint *)(_lzo_crc32_table + ((param_2[6] ^ uVar3) & 0xff) * 4);
      uVar3 = uVar3 >> 8 ^ *(uint *)(_lzo_crc32_table + ((param_2[7] ^ uVar3) & 0xff) * 4);
      uVar3 = uVar3 >> 8 ^ *(uint *)(_lzo_crc32_table + ((param_2[8] ^ uVar3) & 0xff) * 4);
      uVar3 = uVar3 >> 8 ^ *(uint *)(_lzo_crc32_table + ((param_2[9] ^ uVar3) & 0xff) * 4);
      uVar3 = uVar3 >> 8 ^ *(uint *)(_lzo_crc32_table + ((param_2[10] ^ uVar3) & 0xff) * 4);
      uVar3 = uVar3 >> 8 ^ *(uint *)(_lzo_crc32_table + ((param_2[0xb] ^ uVar3) & 0xff) * 4);
      uVar3 = uVar3 >> 8 ^ *(uint *)(_lzo_crc32_table + ((param_2[0xc] ^ uVar3) & 0xff) * 4);
      uVar3 = uVar3 >> 8 ^ *(uint *)(_lzo_crc32_table + ((param_2[0xd] ^ uVar3) & 0xff) * 4);
      uVar3 = uVar3 >> 8 ^ *(uint *)(_lzo_crc32_table + ((param_2[0xe] ^ uVar3) & 0xff) * 4);
      pbVar1 = param_2 + 0xf;
      param_2 = param_2 + 0x10;
      param_1 = uVar3 >> 8 ^ *(uint *)(_lzo_crc32_table + ((*pbVar1 ^ uVar3) & 0xff) * 4);
    }
    for (; param_3 != 0; param_3 = param_3 - 1) {
      bVar2 = *param_2;
      param_2 = param_2 + 1;
      param_1 = param_1 >> 8 ^ *(uint *)(_lzo_crc32_table + ((bVar2 ^ param_1) & 0xff) * 4);
    }
    uVar3 = param_1 ^ 0xffffffff;
  }
  return uVar3;
}

