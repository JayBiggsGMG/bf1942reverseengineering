// Original: fill_n<unsigned_short*,unsigned_int,unsigned_short>
// Cleaned: unsigned::short
// Address: 0x0814C8F0


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* unsigned short* std::fill_n<unsigned short*, unsigned int, unsigned short>(unsigned short*,
   unsigned int, unsigned short const&) */

ushort * std::fill_n<unsigned_short*,unsigned_int,unsigned_short>
                   (ushort *param_1,uint param_2,ushort *param_3)

{
  for (; param_2 != 0; param_2 = param_2 - 1) {
    *param_1 = *param_3;
    param_1 = param_1 + 1;
  }
  return param_1;
}

