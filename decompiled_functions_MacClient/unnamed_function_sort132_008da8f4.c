/*
 * Program: Battlefield 1942
 * Function: std::__sort132<float*>
 * Entry: 008da8f4
 * Naming: semantic
 */


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__sort132<float*>(float*, float*, float*) */

void std::__sort132<float*>(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  
  fVar1 = *param_1;
  fVar2 = *param_2;
  uVar3 = (ulonglong)(LZCOUNT(((uint)(byte)((*param_3 < fVar1) << 3) << 0x1c) >> 0x1f) << 0x20) >>
          0x25;
  uVar4 = (ulonglong)(LZCOUNT(((uint)(byte)((fVar2 < *param_3) << 3) << 0x1c) >> 0x1f) << 0x20) >>
          0x25;
  if ((uVar3 != 0) && (uVar4 != 0)) {
    return;
  }
  if ((uVar3 == 0) && (uVar4 == 0)) {
    *param_1 = fVar2;
    *param_2 = fVar1;
    return;
  }
  if (fVar2 < fVar1) {
    *param_1 = fVar2;
    *param_2 = fVar1;
  }
  if (uVar3 != 0) {
    fVar1 = *param_2;
    *param_2 = *param_3;
    *param_3 = fVar1;
    return;
  }
  fVar1 = *param_1;
  *param_1 = *param_3;
  *param_3 = fVar1;
  return;
}


