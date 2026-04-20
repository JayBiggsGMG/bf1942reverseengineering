// Original: ciBufferPreAppend
// Cleaned: ciBufferPreAppend
// Address: 0x0810B0D0


undefined4 ciBufferPreAppend(undefined4 *param_1,int param_2)

{
  void *pvVar1;
  uint uVar2;
  
  param_2 = param_1[1] + param_2;
  if ((int)param_1[2] < param_2) {
    uVar2 = param_2 + 0x2000;
    if ((int)uVar2 < 0) {
      uVar2 = param_2 + 0x3fff;
    }
    pvVar1 = realloc((void *)*param_1,(uVar2 & 0xffffe000) + 1);
    if (pvVar1 == (void *)0x0) {
      return 0;
    }
    *param_1 = pvVar1;
    param_1[2] = uVar2 & 0xffffe000;
  }
  return 1;
}

