/*
 * Program: Battlefield 1942
 * Function: FUN_002bc074
 * Entry: 002bc074
 * Naming: address-based
 */


ulonglong FUN_002bc074(void)

{
  int iVar1;
  
  iVar1 = _WSAGetLastError();
  return (ulonglong)(LZCOUNT(0x2733 - iVar1) << 0x20) >> 0x25;
}


