/*
 * Program: Battlefield 1942
 * Function: std::__selection_sort<float*>
 * Entry: 008dacd4
 * Naming: semantic
 */


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__selection_sort<float*>(float*, float*) */

void std::__selection_sort<float*>(float *param_1,float *param_2)

{
  float fVar1;
  float *pfVar2;
  float *pfVar3;
  ulonglong uVar4;
  
  if (param_1 == param_2) {
    return;
  }
  uVar4 = ((ulonglong)(uint)((int)param_2 + (-1 - (int)param_1)) << 0x20) >> 0x22;
  if (param_1 < param_2 + -1) {
    do {
      pfVar2 = param_1;
      pfVar3 = param_1;
      if (param_1 != param_2) {
        while (pfVar3 = pfVar3 + 1, pfVar3 != param_2) {
          if (*pfVar3 < *pfVar2) {
            pfVar2 = pfVar3;
          }
        }
      }
      if (pfVar2 != param_1) {
        fVar1 = *pfVar2;
        *pfVar2 = *param_1;
        *param_1 = fVar1;
      }
      param_1 = param_1 + 1;
      uVar4 = uVar4 - 1;
    } while (uVar4 != 0);
    return;
  }
  return;
}


