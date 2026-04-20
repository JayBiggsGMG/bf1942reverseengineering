/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::BitStream::writeUnsigned
 * Entry: 0028f678
 * Naming: semantic
 */


/* dice::ref2::io::BitStream::writeUnsigned(unsigned int, int) */

void dice::ref2::io::BitStream::writeUnsigned(uint param_1,int param_2)

{
  undefined8 in_r5;
  uint uStack0000001c;
  
  uStack0000001c =
       param_2 << 0x18 | ((uint)param_2 >> 8 & 0xff) << 0x10 | ((uint)param_2 >> 0x10 & 0xff) << 8 |
       (uint)param_2 >> 0x18;
  writeBits(param_1,&stack0x0000001c,in_r5,1);
  return;
}


