/*
 * Program: Battlefield 1942
 * Function: std::__partition_const_ref<float*,std::__binder2nd_const_ref<std::less<float>>>
 * Entry: 008da994
 * Naming: semantic
 */


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* float* std::__partition_const_ref<float*, std::__binder2nd_const_ref<std::less<float> > >(float*,
   float*, std::__binder2nd_const_ref<std::less<float> > const&) */

float * std::__partition_const_ref<float*,std::__binder2nd_const_ref<std::less<float>>>
                  (float *param_1,float *param_2,__binder2nd_const_ref *param_3)

{
  float fVar1;
  float *pfVar2;
  ulonglong uVar3;
  float *pfVar4;
  float *pfVar5;
  
  if (param_1 == param_2) {
    return param_1;
  }
  pfVar2 = *(float **)(param_3 + 4);
  fVar1 = *pfVar2;
  pfVar4 = param_2 + -1;
  uVar3 = (ulonglong)(LZCOUNT(((uint)(byte)((*pfVar4 < fVar1) << 3) << 0x1c) >> 0x1f) << 0x20) >>
          0x25;
  if ((*param_1 < fVar1) && (uVar3 != 0)) {
    pfVar5 = param_1 + 1;
    while( true ) {
      while( true ) {
        fVar1 = *pfVar2;
        if (fVar1 <= *pfVar5) break;
        pfVar5 = pfVar5 + 1;
      }
      do {
        pfVar4 = pfVar4 + -1;
      } while (fVar1 <= *pfVar4);
      if (pfVar4 <= pfVar5) break;
      fVar1 = *pfVar5;
      *pfVar5 = *pfVar4;
      pfVar5 = pfVar5 + 1;
      *pfVar4 = fVar1;
    }
    return pfVar5;
  }
  if (uVar3 == 0) {
    if (*param_1 < fVar1) {
      do {
        param_1 = param_1 + 1;
        if (param_1 == param_2) break;
      } while (*param_1 < **(float **)(param_3 + 4));
      if (param_1 == param_2) {
        return param_1;
      }
    }
  }
  else {
    if (param_1 == param_2 + -1) {
      return param_1;
    }
    do {
      pfVar4 = pfVar4 + -1;
      if (param_1 == pfVar4) break;
    } while (**(float **)(param_3 + 4) <= *pfVar4);
    if (param_1 == pfVar4) {
      return param_1;
    }
  }
  fVar1 = *param_1;
  pfVar5 = param_1 + 1;
  pfVar2 = *(float **)(param_3 + 4);
  *param_1 = *pfVar4;
  *pfVar4 = fVar1;
  while( true ) {
    for (; *pfVar5 < *pfVar2; pfVar5 = pfVar5 + 1) {
    }
    do {
      pfVar4 = pfVar4 + -1;
    } while (*pfVar2 <= *pfVar4);
    if (pfVar4 <= pfVar5) break;
    fVar1 = *pfVar5;
    *pfVar5 = *pfVar4;
    pfVar5 = pfVar5 + 1;
    *pfVar4 = fVar1;
  }
  return pfVar5;
}


