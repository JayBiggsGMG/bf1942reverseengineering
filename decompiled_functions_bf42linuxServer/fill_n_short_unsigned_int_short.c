// Original: fill_n<short*,unsigned_int,short>
// Cleaned: int::short
// Address: 0x083366F0


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* short* std::fill_n<short*, unsigned int, short>(short*, unsigned int, short const&) */

short * std::fill_n<short*,unsigned_int,short>(short *param_1,uint param_2,short *param_3)

{
  for (; param_2 != 0; param_2 = param_2 - 1) {
    *param_1 = *param_3;
    param_1 = param_1 + 1;
  }
  return param_1;
}

