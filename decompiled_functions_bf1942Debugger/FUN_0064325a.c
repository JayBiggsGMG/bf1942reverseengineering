/*
 * Program: BF1942_r.exe
 * Function: FUN_0064325a
 * Entry: 0064325a
 * Naming: address-based
 */


bool FUN_0064325a(void)

{
  int iVar1;
  
  iVar1 = WSAGetLastError();
  return iVar1 == 0x2733;
}


