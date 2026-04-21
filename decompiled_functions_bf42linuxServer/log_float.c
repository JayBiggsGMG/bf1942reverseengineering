// Original: log<float>
// Cleaned: log::float
// Address: 0x0837DB90


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::complex<float> std::log<float>(std::complex<float> const&) */

complex_conflict * std::log<float>(complex_conflict *param_1)

{
  float fVar1;
  float fVar2;
  complex_conflict *in_stack_00000008;
  
  fVar1 = abs<float>(in_stack_00000008);
  fVar1 = logf(fVar1);
  fVar2 = arg<float>(in_stack_00000008);
  *(float *)param_1 = fVar1;
  *(float *)(param_1 + 4) = fVar2;
  return param_1;
}

