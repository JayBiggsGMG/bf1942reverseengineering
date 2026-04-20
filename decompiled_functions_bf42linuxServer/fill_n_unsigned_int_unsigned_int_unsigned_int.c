// Original: fill_n<unsigned_int*,unsigned_int,unsigned_int>
// Cleaned: unsigned::int
// Address: 0x08161F80


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* unsigned int* std::fill_n<unsigned int*, unsigned int, unsigned int>(unsigned int*, unsigned int,
   unsigned int const&) */

uint * std::fill_n<unsigned_int*,unsigned_int,unsigned_int>
                 (uint *param_1,uint param_2,uint *param_3)

{
  for (; param_2 != 0; param_2 = param_2 - 1) {
    *param_1 = *param_3;
    param_1 = param_1 + 1;
  }
  return param_1;
}

