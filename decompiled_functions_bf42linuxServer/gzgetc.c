// Original: gzgetc
// Cleaned: gzgetc
// Address: 0x080FD750


uint gzgetc(undefined4 param_1)

{
  int iVar1;
  byte local_5;
  
  iVar1 = gzread(param_1,&local_5,1);
  return (uint)local_5 | (iVar1 == 1) - 1;
}

