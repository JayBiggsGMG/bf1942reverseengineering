// Function: FUN_004771a0
// Address: 004771a0


void __fastcall FUN_004771a0(SOCKET *param_1)

{
  SOCKET s;
  
  if (param_1 == (SOCKET *)0x0) {
    param_1 = (SOCKET *)PTR_DAT_00957c2c;
  }
  if ((*param_1 != 0xffffffff) && (param_1[0x39] != 0)) {
    closesocket(*param_1);
  }
  s = param_1[1];
  if ((s != 0xffffffff) && (s != *param_1)) {
    closesocket(s);
  }
  param_1[1] = 0xffffffff;
  *param_1 = 0xffffffff;
  param_1[0x36] = 0;
  if (param_1 != &DAT_00957b20) {
    free(param_1);
  }
  WSACleanup();
  return;
}


