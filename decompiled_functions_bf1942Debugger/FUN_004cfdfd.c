/*
 * Program: BF1942_r.exe
 * Function: FUN_004cfdfd
 * Entry: 004cfdfd
 * Naming: address-based
 */


void FUN_004cfdfd(void)

{
  SOCKET s;
  SOCKET *in_ECX;
  
  if (in_ECX == (SOCKET *)0x0) {
    in_ECX = (SOCKET *)PTR_DAT_00bfc564;
  }
  if ((*in_ECX != 0xffffffff) && (in_ECX[0x39] != 0)) {
    closesocket(*in_ECX);
  }
  s = in_ECX[1];
  if ((s != 0xffffffff) && (s != *in_ECX)) {
    closesocket(s);
  }
  in_ECX[1] = 0xffffffff;
  *in_ECX = 0xffffffff;
  in_ECX[0x36] = 0;
  if (in_ECX != &DAT_00bfc458) {
    free(in_ECX);
  }
  WSACleanup();
  return;
}


