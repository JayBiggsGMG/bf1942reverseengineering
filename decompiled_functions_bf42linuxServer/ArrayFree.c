// Original: ArrayFree
// Cleaned: ArrayFree
// Address: 0x081129D0


void __regparm1 ArrayFree(undefined4 param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = 0;
  if (0 < *param_2) {
    do {
      iVar2 = iVar1 + 1;
      param_1 = FreeElement(param_2,iVar1,param_1,param_1);
      iVar1 = iVar2;
    } while (iVar2 < *param_2);
  }
  free((void *)param_2[5]);
  free(param_2);
  return;
}

