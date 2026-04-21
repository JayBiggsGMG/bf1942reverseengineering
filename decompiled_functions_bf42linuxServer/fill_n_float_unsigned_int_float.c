// Original: fill_n<float*,unsigned_int,float>
// Cleaned: int::float
// Address: 0x080D8BF0


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* float* std::fill_n<float*, unsigned int, float>(float*, unsigned int, float const&) */

float * std::fill_n<float*,unsigned_int,float>(float *param_1,uint param_2,float *param_3)

{
  for (; param_2 != 0; param_2 = param_2 - 1) {
    *param_1 = *param_3;
    param_1 = param_1 + 1;
  }
  return param_1;
}

