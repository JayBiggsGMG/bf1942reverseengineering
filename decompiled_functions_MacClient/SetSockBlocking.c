/*
 * Program: Battlefield 1942
 * Function: _SetSockBlocking
 * Entry: 0026e788
 * Naming: semantic
 */


bool _SetSockBlocking(undefined8 param_1,undefined4 param_2)

{
  int iVar1;
  uint local_10 [4];
  
  local_10[0] = (uint)LZCOUNT(param_2) >> 5;
  iVar1 = _ioctlsocket(param_1,0xffffffff8004667e,local_10);
  return iVar1 == 0;
}


