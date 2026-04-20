// Original: __insertion_sort<float*>
// Cleaned: sort::float
// Address: 0x08607D90


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__insertion_sort<float*>(float*, float*) */

void std::__insertion_sort<float*>(float *param_1,float *param_2)

{
  float fVar1;
  float *pfVar2;
  uint __n;
  
  pfVar2 = param_1;
  if (param_1 != param_2) {
    while (pfVar2 = pfVar2 + 1, pfVar2 != param_2) {
      fVar1 = *pfVar2;
      if (*param_1 <= fVar1) {
        __unguarded_linear_insert<float*,float>(pfVar2,fVar1);
      }
      else {
        __n = (int)pfVar2 - (int)param_1 & 0xfffffffc;
        memmove((void *)((int)pfVar2 + (4 - __n)),param_1,__n);
        *param_1 = fVar1;
      }
    }
  }
  return;
}

