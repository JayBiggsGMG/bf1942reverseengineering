// Original: ghiResizeBuffer
// Cleaned: ghiResizeBuffer
// Address: 0x080F7490


undefined4 ghiResizeBuffer(int param_1,int param_2)

{
  void *pvVar1;
  undefined4 uVar2;
  size_t __size;
  
  uVar2 = 0;
  if ((param_1 != 0) && (0 < param_2)) {
    __size = *(int *)(param_1 + 8) + param_2;
    pvVar1 = realloc(*(void **)(param_1 + 4),__size);
    uVar2 = 0;
    if (pvVar1 != (void *)0x0) {
      *(void **)(param_1 + 4) = pvVar1;
      *(size_t *)(param_1 + 8) = __size;
      uVar2 = 1;
    }
  }
  return uVar2;
}

