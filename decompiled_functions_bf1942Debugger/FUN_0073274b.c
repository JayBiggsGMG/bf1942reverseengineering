/*
 * Program: BF1942_r.exe
 * Function: FUN_0073274b
 * Entry: 0073274b
 * Naming: address-based
 */


void FUN_0073274b(void)

{
  int in_ECX;
  
  if (*(SOCKET *)(in_ECX + 4) != 0xffffffff) {
    closesocket(*(SOCKET *)(in_ECX + 4));
    *(undefined4 *)(in_ECX + 4) = 0xffffffff;
  }
  return;
}


