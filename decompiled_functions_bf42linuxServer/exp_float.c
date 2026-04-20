// Original: exp<float>
// Cleaned: exp::float
// Address: 0x0837DBD0


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::complex<float> std::exp<float>(std::complex<float> const&) */

complex_conflict * std::exp<float>(complex_conflict *param_1)

{
  float *in_stack_00000008;
  float local_1c;
  float local_18;
  float local_14;
  undefined4 local_10;
  
  local_18 = in_stack_00000008[1];
  local_1c = expf(*in_stack_00000008);
  polar<float>(&local_14,&local_1c);
  *(float *)param_1 = local_14;
  *(undefined4 *)(param_1 + 4) = local_10;
  return param_1;
}

