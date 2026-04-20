// Original: __adjust_heap<float*,int,float>
// Cleaned: int::float
// Address: 0x08607FE0


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__adjust_heap<float*, int, float>(float*, int, int, float) */

void std::__adjust_heap<float*,int,float>(float *param_1,int param_2,int param_3,float param_4)

{
  float fVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = param_2;
  while( true ) {
    iVar2 = iVar3 * 2;
    iVar4 = iVar2 + 2;
    if (param_3 <= iVar4) break;
    fVar1 = param_1[iVar4];
    if (fVar1 < param_1[iVar2 + 1]) {
      iVar4 = iVar2 + 1;
      fVar1 = param_1[iVar4];
    }
    param_1[iVar3] = fVar1;
    iVar3 = iVar4;
  }
  if (iVar4 == param_3) {
    param_1[iVar3] = param_1[iVar2 + 1];
    iVar3 = iVar2 + 1;
  }
  __push_heap<float*,int,float>(param_1,iVar3,param_2,param_4);
  return;
}

