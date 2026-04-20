// Original: fill_n<int*,unsigned_int,int>
// Cleaned: unsigned::int
// Address: 0x08162060


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int* std::fill_n<int*, unsigned int, int>(int*, unsigned int, int const&) */

int * std::fill_n<int*,unsigned_int,int>(int *param_1,uint param_2,int *param_3)

{
  for (; param_2 != 0; param_2 = param_2 - 1) {
    *param_1 = *param_3;
    param_1 = param_1 + 1;
  }
  return param_1;
}

