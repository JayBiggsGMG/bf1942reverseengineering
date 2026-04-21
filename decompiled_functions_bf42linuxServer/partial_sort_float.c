// Original: partial_sort<float*>
// Cleaned: sort::float
// Address: 0x08607CA0


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::partial_sort<float*>(float*, float*, float*) */

void std::partial_sort<float*>(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float *pfVar2;
  
  make_heap<float*>(param_1,param_2);
  if (param_2 < param_3) {
    pfVar2 = param_2;
    do {
      fVar1 = *pfVar2;
      if (fVar1 < *param_1) {
        *pfVar2 = *param_1;
        __adjust_heap<float*,int,float>(param_1,0,(int)param_2 - (int)param_1 >> 2,fVar1);
      }
      pfVar2 = pfVar2 + 1;
    } while (pfVar2 < param_3);
  }
  sort_heap<float*>(param_1,param_2);
  return;
}

