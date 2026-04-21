// Original: SetReceiveBufferSize
// Cleaned: SetReceiveBufferSize
// Address: 0x08113E50


bool SetReceiveBufferSize(int param_1)

{
  int iVar1;
  
  iVar1 = setsockopt(param_1,1,8,&stack0x00000008,4);
  return iVar1 != -1;
}

