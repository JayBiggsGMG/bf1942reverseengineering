// Original: ArrayGrow
// Cleaned: ArrayGrow
// Address: 0x08112900


void ArrayGrow(int param_1)

{
  int iVar1;
  void *pvVar2;
  
  iVar1 = *(int *)(param_1 + 0xc) + *(int *)(param_1 + 4);
  *(int *)(param_1 + 4) = iVar1;
  pvVar2 = realloc(*(void **)(param_1 + 0x14),iVar1 * *(int *)(param_1 + 8));
  *(void **)(param_1 + 0x14) = pvVar2;
  return;
}

