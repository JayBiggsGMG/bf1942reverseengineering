// Original: arg<float>
// Cleaned: arg::float
// Address: 0x0837DC20


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* float std::arg<float>(std::complex<float> const&) */

float std::arg<float>(complex_conflict *param_1)

{
  longdouble lVar1;
  
  lVar1 = (longdouble)fpatan((longdouble)*(float *)(param_1 + 4),(longdouble)*(float *)param_1);
  return (float)lVar1;
}

