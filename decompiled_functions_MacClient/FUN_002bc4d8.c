/*
 * Program: Battlefield 1942
 * Function: FUN_002bc4d8
 * Entry: 002bc4d8
 * Naming: address-based
 */


ulonglong FUN_002bc4d8(undefined8 param_1,uint param_2)

{
  longlong lVar1;
  uint local_10 [4];
  
  local_10[0] = (uint)LZCOUNT(param_2 & 0xff) >> 5;
  lVar1 = _ioctlsocket(param_1,0xffffffff8004667e,local_10);
  return (ulonglong)(lVar1 << 0x20) >> 0x3f ^ 1;
}


