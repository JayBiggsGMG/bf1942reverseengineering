// Function: FUN_005bc150
// Address: 005bc150


uint __fastcall FUN_005bc150(int param_1)

{
  uint uVar1;
  
  uVar1 = closesocket(*(SOCKET *)(param_1 + 0xc));
  *(undefined1 *)(param_1 + 4) = 1;
  return uVar1 & 0xffffff00;
}


