/*
 * Program: BF1942_r.exe
 * Function: FUN_004cbde0
 * Entry: 004cbde0
 * Naming: address-based
 */


void FUN_004cbde0(void)

{
  SOCKET *in_ECX;
  int iVar1;
  
  if (*in_ECX != 0xffffffff) {
    shutdown(*in_ECX,2);
    closesocket(*in_ECX);
  }
  in_ECX[1] = 2;
  free((void *)in_ECX[0x42]);
  free((void *)in_ECX[0x45]);
  free((void *)in_ECX[0x48]);
  free((void *)in_ECX[0x49]);
  free((void *)in_ECX[0x4a]);
  free((void *)in_ECX[0x4b]);
  free((void *)in_ECX[0x4c]);
  free((void *)in_ECX[0x4d]);
  free((void *)in_ECX[0x4e]);
  free((void *)in_ECX[0x4f]);
  iVar1 = 0;
  if (0 < (int)in_ECX[0x51]) {
    do {
      free(*(void **)(in_ECX[0x50] + iVar1 * 4));
      iVar1 = iVar1 + 1;
    } while (iVar1 < (int)in_ECX[0x51]);
  }
  free((void *)in_ECX[0x50]);
  return;
}


