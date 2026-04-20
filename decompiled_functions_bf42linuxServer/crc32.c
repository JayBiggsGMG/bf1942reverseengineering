// Original: crc32
// Cleaned: crc32
// Address: 0x080FB4D0


uint crc32(uint param_1,byte *param_2,uint param_3)

{
  byte bVar1;
  uint uVar2;
  byte *pbVar3;
  
  uVar2 = 0;
  if (param_2 != (byte *)0x0) {
    param_1 = param_1 ^ 0xffffffff;
    for (; 7 < param_3; param_3 = param_3 - 8) {
      uVar2 = param_1 >> 8 ^ *(uint *)(&crc_table + ((*param_2 ^ param_1) & 0xff) * 4);
      uVar2 = uVar2 >> 8 ^ *(uint *)(&crc_table + ((param_2[1] ^ uVar2) & 0xff) * 4);
      uVar2 = uVar2 >> 8 ^ *(uint *)(&crc_table + ((param_2[2] ^ uVar2) & 0xff) * 4);
      uVar2 = uVar2 >> 8 ^ *(uint *)(&crc_table + ((param_2[3] ^ uVar2) & 0xff) * 4);
      uVar2 = uVar2 >> 8 ^ *(uint *)(&crc_table + ((param_2[4] ^ uVar2) & 0xff) * 4);
      uVar2 = uVar2 >> 8 ^ *(uint *)(&crc_table + ((param_2[5] ^ uVar2) & 0xff) * 4);
      uVar2 = uVar2 >> 8 ^ *(uint *)(&crc_table + ((param_2[6] ^ uVar2) & 0xff) * 4);
      pbVar3 = param_2 + 7;
      param_2 = param_2 + 8;
      param_1 = uVar2 >> 8 ^ *(uint *)(&crc_table + ((*pbVar3 ^ uVar2) & 0xff) * 4);
    }
    for (; param_3 != 0; param_3 = param_3 - 1) {
      bVar1 = *param_2;
      param_2 = param_2 + 1;
      param_1 = param_1 >> 8 ^ *(uint *)(&crc_table + ((bVar1 ^ param_1) & 0xff) * 4);
    }
    uVar2 = param_1 ^ 0xffffffff;
  }
  return uVar2;
}

