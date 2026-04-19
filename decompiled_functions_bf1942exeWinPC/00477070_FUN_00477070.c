// Function: FUN_00477070
// Address: 00477070


bool __fastcall FUN_00477070(SOCKET param_1,int param_2)

{
  int iVar1;
  uint local_4;
  
  local_4 = (uint)(param_2 == 0);
  iVar1 = ioctlsocket(param_1,-0x7ffb9982,&local_4);
  return iVar1 == 0;
}


