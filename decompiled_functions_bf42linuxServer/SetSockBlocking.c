// Original: SetSockBlocking
// Cleaned: SetSockBlocking
// Address: 0x08113DE0


bool SetSockBlocking(int param_1,int param_2)

{
  int iVar1;
  uint local_8;
  
  local_8 = (uint)(param_2 == 0);
  iVar1 = ioctl(param_1,0x5421,&local_8);
  return iVar1 == 0;
}

