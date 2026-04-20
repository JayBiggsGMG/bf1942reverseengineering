/*
 * Program: BF1942_r.exe
 * Function: FUN_004d203e
 * Entry: 004d203e
 * Naming: address-based
 */


int FUN_004d203e(int param_1)

{
  int iVar1;
  int in_ECX;
  char *in_EDX;
  
  iVar1 = send(*(SOCKET *)(in_ECX + 0x40),in_EDX,param_1,0);
  if (iVar1 == -1) {
    iVar1 = WSAGetLastError();
    if (iVar1 == 0x2733) {
      iVar1 = 0;
    }
    else {
      *(int *)(in_ECX + 0x44) = iVar1;
      *(undefined4 *)(in_ECX + 0xbc) = 1;
      *(undefined4 *)(in_ECX + 0x30) = 5;
      iVar1 = -1;
    }
  }
  else if (*(int *)(in_ECX + 0xc) == 3) {
    *(int *)(in_ECX + 0x108) = *(int *)(in_ECX + 0x108) + iVar1;
  }
  return iVar1;
}


