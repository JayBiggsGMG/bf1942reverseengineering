// Original: sort_heap<float*>
// Cleaned: heap::float
// Address: 0x08607F80


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::sort_heap<float*>(float*, float*) */

void std::sort_heap<float*>(float *param_1,float *param_2)

{
  float fVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = (int)param_2 - (int)param_1;
  iVar2 = iVar3;
  while (1 < iVar2 >> 2) {
    iVar3 = iVar3 + -4;
    fVar1 = param_2[-1];
    param_2[-1] = *param_1;
    __adjust_heap<float*,int,float>(param_1,0,iVar3 >> 2,fVar1);
    iVar2 = (int)(param_2 + -1) - (int)param_1;
    param_2 = param_2 + -1;
  }
  return;
}

