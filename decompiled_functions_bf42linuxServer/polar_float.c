// Original: polar<float>
// Cleaned: polar::float
// Address: 0x0837DC40


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::complex<float> std::polar<float>(float const&, float const&) */

float * std::polar<float>(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float *in_stack_0000000c;
  
  fVar3 = cosf(*in_stack_0000000c);
  fVar1 = *param_2;
  fVar4 = sinf(*in_stack_0000000c);
  fVar2 = *param_2;
  *param_1 = fVar3 * fVar1;
  param_1[1] = fVar4 * fVar2;
  return param_1;
}

