// Original: pow<float>
// Cleaned: pow::float
// Address: 0x0837DA60


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::complex<float> std::pow<float>(std::complex<float> const&, float const&) */

complex_conflict * std::pow<float>(complex_conflict *param_1,float *param_2)

{
  float *in_stack_0000000c;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  undefined4 local_14;
  undefined4 local_10;
  
  log<float>((complex_conflict *)&local_2c);
  local_24 = local_2c;
  local_20 = local_28;
  local_1c = local_2c * *in_stack_0000000c - local_28 * 0.0;
  local_18 = *in_stack_0000000c * local_28 + local_2c * 0.0;
  exp<float>((complex_conflict *)&local_14);
  *(undefined4 *)param_1 = local_14;
  *(undefined4 *)(param_1 + 4) = local_10;
  return param_1;
}

