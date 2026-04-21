// Original: __unguarded_linear_insert<float*,float>
// Cleaned: insert::float
// Address: 0x08607E10


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__unguarded_linear_insert<float*, float>(float*, float) */

void std::__unguarded_linear_insert<float*,float>(float *param_1,float param_2)

{
  float fVar1;
  
  fVar1 = param_1[-1];
  while (param_2 < fVar1) {
    *param_1 = param_1[-1];
    fVar1 = param_1[-2];
    param_1 = param_1 + -1;
  }
  *param_1 = param_2;
  return;
}

