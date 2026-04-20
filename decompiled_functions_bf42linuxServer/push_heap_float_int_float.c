// Original: __push_heap<float*,int,float>
// Cleaned: int::float
// Address: 0x08608050


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__push_heap<float*, int, float>(float*, int, int, float) */

void std::__push_heap<float*,int,float>(float *param_1,int param_2,int param_3,float param_4)

{
  float fVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = (param_2 + -1) / 2;
  if (param_3 < param_2) {
    fVar1 = param_1[iVar3];
    while (iVar2 = iVar3, fVar1 < param_4) {
      param_1[param_2] = fVar1;
      iVar3 = (iVar2 + -1) / 2;
      param_2 = iVar2;
      if (iVar2 <= param_3) break;
      fVar1 = param_1[iVar3];
    }
  }
  param_1[param_2] = param_4;
  return;
}

