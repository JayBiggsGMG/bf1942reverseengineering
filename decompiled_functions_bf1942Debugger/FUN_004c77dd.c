/*
 * Program: BF1942_r.exe
 * Function: FUN_004c77dd
 * Entry: 004c77dd
 * Naming: address-based
 */


bool FUN_004c77dd(void)

{
  int iVar1;
  SOCKET in_ECX;
  int in_EDX;
  uint local_8;
  
  local_8 = (uint)(in_EDX == 0);
  iVar1 = ioctlsocket(in_ECX,-0x7ffb9982,&local_8);
  return iVar1 == 0;
}


