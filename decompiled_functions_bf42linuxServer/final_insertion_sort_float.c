// Original: __final_insertion_sort<float*>
// Cleaned: sort::float
// Address: 0x086065B0


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__final_insertion_sort<float*>(float*, float*) */

void std::__final_insertion_sort<float*>(float *param_1,float *param_2)

{
  float *pfVar1;
  
  if (0x10 < (int)param_2 - (int)param_1 >> 2) {
    pfVar1 = param_1 + 0x10;
    __insertion_sort<float*>(param_1,pfVar1);
    for (; pfVar1 != param_2; pfVar1 = pfVar1 + 1) {
      __unguarded_linear_insert<float*,float>(pfVar1,*pfVar1);
    }
    return;
  }
  __insertion_sort<float*>(param_1,param_2);
  return;
}

