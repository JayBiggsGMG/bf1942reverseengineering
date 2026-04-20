// Original: __unguarded_partition<float*,float>
// Cleaned: partition::float
// Address: 0x08607D20


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* float* std::__unguarded_partition<float*, float>(float*, float*, float) */

float * std::__unguarded_partition<float*,float>(float *param_1,float *param_2,float param_3)

{
  float fVar1;
  float fVar2;
  
  while( true ) {
    fVar1 = *param_1;
    while (fVar1 < param_3) {
      param_1 = param_1 + 1;
      fVar1 = *param_1;
    }
    param_2 = param_2 + -1;
    fVar2 = *param_2;
    while (param_3 < fVar2) {
      param_2 = param_2 + -1;
      fVar2 = *param_2;
    }
    if (param_2 <= param_1) break;
    *param_1 = fVar2;
    param_1 = param_1 + 1;
    *param_2 = fVar1;
  }
  return param_1;
}

