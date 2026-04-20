/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::Crc32::crc32merge
 * Entry: 002a0eb0
 * Naming: semantic
 */


/* dice::ref2::io::Crc32::crc32merge(unsigned int, unsigned int) */

uint dice::ref2::io::Crc32::crc32merge(uint param_1,uint param_2)

{
  uint local_10 [2];
  uint local_8;
  uint local_4;
  
  local_10[0] = 0;
  local_8 = param_1 << 0x18 | (param_1 & 0xff00) << 8 | param_1 >> 8 & 0xff00 | param_1 >> 0x18;
  local_4 = param_2 << 0x18 | (param_2 & 0xff00) << 8 | param_2 >> 8 & 0xff00 | param_2 >> 0x18;
  crc32(local_10,(uchar *)&local_8,8);
  return local_10[0];
}


