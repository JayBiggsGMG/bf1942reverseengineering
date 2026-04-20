/*
 * Program: BF1942_r.exe
 * Function: FUN_006432d6
 * Entry: 006432d6
 * Naming: address-based
 */


bool FUN_006432d6(SOCKET param_1,char param_2)

{
  int iVar1;
  
  _param_2 = (uint)(param_2 == '\0');
  iVar1 = ioctlsocket(param_1,-0x7ffb9982,(u_long *)&param_2);
  return -1 < iVar1;
}


