/*
 * Program: BF1942_r.exe
 * Function: FUN_004d110d
 * Entry: 004d110d
 * Naming: address-based
 */


void FUN_004d110d(void)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0xc) = 0;
  free(*(void **)(in_ECX + 0x10));
  *(undefined4 *)(in_ECX + 0x10) = *(undefined4 *)(in_ECX + 200);
  *(undefined4 *)(in_ECX + 200) = 0;
  free(*(void **)(in_ECX + 0x14));
  *(undefined4 *)(in_ECX + 0x14) = 0;
  *(undefined4 *)(in_ECX + 0x18) = 0;
  *(undefined2 *)(in_ECX + 0x1c) = 0;
  free(*(void **)(in_ECX + 0x20));
  *(undefined4 *)(in_ECX + 0x20) = 0;
  shutdown(*(SOCKET *)(in_ECX + 0x40),2);
  closesocket(*(SOCKET *)(in_ECX + 0x40));
  *(undefined4 *)(in_ECX + 0x40) = 0xffffffff;
  FUN_004d2d40();
  FUN_004d2d40();
  *(int *)(in_ECX + 0xcc) = *(int *)(in_ECX + 0xcc) + 1;
  *(undefined4 *)(in_ECX + 0xac) = 0;
  *(undefined4 *)(in_ECX + 0xb0) = 0;
  *(undefined4 *)(in_ECX + 0xb4) = 0;
  *(undefined4 *)(in_ECX + 0xb8) = 0;
  *(undefined4 *)(in_ECX + 0xf0) = 0;
  return;
}


