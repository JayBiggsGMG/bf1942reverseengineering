// Original: crc32merge
// Cleaned: crc32merge
// Address: 0x083FB220


/* dice::ref2::io::Crc32::crc32merge(unsigned int, unsigned int) */

uint dice::ref2::io::Crc32::crc32merge(uint param_1,uint param_2)

{
  uint local_10;
  uint local_c;
  uint local_8;
  
  local_c = param_1;
  local_8 = param_2;
  local_10 = 0;
  crc32(&local_10,(uchar *)&local_c,8);
  return local_10;
}

