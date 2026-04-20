// Original: gzputc
// Cleaned: gzputc
// Address: 0x080FD900


uint gzputc(undefined4 param_1,byte param_2)

{
  int iVar1;
  byte local_5;
  
  local_5 = param_2;
  iVar1 = gzwrite(param_1,&local_5,1);
  return (uint)local_5 | (iVar1 == 1) - 1;
}

