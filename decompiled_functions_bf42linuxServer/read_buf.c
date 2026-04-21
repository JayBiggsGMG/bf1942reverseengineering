// Original: read_buf
// Cleaned: read::buf
// Address: 0x080FC130


size_t read_buf(int *param_1,void *param_2,uint param_3)

{
  uint uVar1;
  size_t sVar2;
  int iVar3;
  uint __n;
  
  uVar1 = param_1[1];
  __n = uVar1;
  if (param_3 < uVar1) {
    __n = param_3;
  }
  sVar2 = 0;
  if (__n != 0) {
    param_1[1] = uVar1 - __n;
    if (*(int *)(param_1[7] + 0x18) == 0) {
      iVar3 = adler32(param_1[0xc],*param_1,__n,0);
      param_1[0xc] = iVar3;
    }
    memcpy(param_2,(void *)*param_1,__n);
    *param_1 = *param_1 + __n;
    param_1[2] = param_1[2] + __n;
    sVar2 = __n;
  }
  return sVar2;
}

