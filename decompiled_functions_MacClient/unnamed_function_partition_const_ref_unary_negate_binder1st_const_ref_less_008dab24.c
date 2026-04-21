/*
 * Program: Battlefield 1942
 * Function: std::__partition_const_ref<float*,std::unary_negate<std::__binder1st_const_ref<std::less<float>>>>
 * Entry: 008dab24
 * Naming: semantic
 */


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* float* std::__partition_const_ref<float*,
   std::unary_negate<std::__binder1st_const_ref<std::less<float> > > >(float*, float*,
   std::unary_negate<std::__binder1st_const_ref<std::less<float> > > const&) */

float * std::
        __partition_const_ref<float*,std::unary_negate<std::__binder1st_const_ref<std::less<float>>>>
                  (float *param_1,float *param_2,unary_negate *param_3)

{
  float fVar1;
  float *pfVar2;
  ulonglong uVar3;
  float *pfVar4;
  float *pfVar5;
  
  if (param_1 == param_2) {
    return param_1;
  }
  pfVar2 = *(float **)(param_3 + 0xc);
  pfVar5 = param_2 + -1;
  fVar1 = *pfVar2;
  uVar3 = (ulonglong)(LZCOUNT(((uint)(byte)((fVar1 < *param_1) << 3) << 0x1c) >> 0x1f) << 0x20) >>
          0x25;
  if ((uVar3 != 0) && (fVar1 < param_2[-1])) {
    pfVar4 = param_1 + 1;
    while( true ) {
      while( true ) {
        fVar1 = *pfVar2;
        if (fVar1 < *pfVar4) break;
        pfVar4 = pfVar4 + 1;
      }
      do {
        pfVar5 = pfVar5 + -1;
      } while (fVar1 < *pfVar5);
      if (pfVar5 <= pfVar4) break;
      fVar1 = *pfVar4;
      *pfVar4 = *pfVar5;
      pfVar4 = pfVar4 + 1;
      *pfVar5 = fVar1;
    }
    return pfVar4;
  }
  if (fVar1 < param_2[-1]) {
    if (param_1 == param_2 + -1) {
      return param_1;
    }
    do {
      pfVar5 = pfVar5 + -1;
      if (param_1 == pfVar5) break;
    } while (**(float **)(param_3 + 0xc) < *pfVar5);
    if (param_1 == pfVar5) {
      return param_1;
    }
  }
  else if (uVar3 != 0) {
    do {
      param_1 = param_1 + 1;
      if (param_1 == param_2) break;
    } while (*param_1 <= **(float **)(param_3 + 0xc));
    if (param_1 == param_2) {
      return param_1;
    }
  }
  fVar1 = *param_1;
  pfVar4 = param_1 + 1;
  pfVar2 = *(float **)(param_3 + 0xc);
  *param_1 = *pfVar5;
  *pfVar5 = fVar1;
  while( true ) {
    for (; *pfVar4 <= *pfVar2; pfVar4 = pfVar4 + 1) {
    }
    do {
      pfVar5 = pfVar5 + -1;
    } while (*pfVar2 < *pfVar5);
    if (pfVar5 <= pfVar4) break;
    fVar1 = *pfVar4;
    *pfVar4 = *pfVar5;
    pfVar4 = pfVar4 + 1;
    *pfVar5 = fVar1;
  }
  return pfVar4;
}


