// Original: make_heap<float*>
// Cleaned: heap::float
// Address: 0x08607F30


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::make_heap<float*>(float*, float*) */

void std::make_heap<float*>(float *param_1,float *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = (int)param_2 - (int)param_1 >> 2;
  if (1 < iVar2) {
    iVar1 = (iVar2 + -2) / 2;
    while( true ) {
      __adjust_heap<float*,int,float>(param_1,iVar1,iVar2,param_1[iVar1]);
      if (iVar1 == 0) break;
      iVar1 = iVar1 + -1;
    }
  }
  return;
}

