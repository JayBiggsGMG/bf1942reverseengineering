/*
 * Program: BF1942_r.exe
 * Function: FUN_00732b05
 * Entry: 00732b05
 * Naming: address-based
 */


bool FUN_00732b05(char param_1)

{
  char cVar1;
  int iVar2;
  int in_ECX;
  
  cVar1 = param_1;
  _param_1 = (uint)(param_1 == '\0');
  iVar2 = ioctlsocket(*(SOCKET *)(in_ECX + 4),-0x7ffb9982,(u_long *)&param_1);
  if (iVar2 == 0) {
    *(char *)(in_ECX + 0x2b) = cVar1;
  }
  return iVar2 == 0;
}


