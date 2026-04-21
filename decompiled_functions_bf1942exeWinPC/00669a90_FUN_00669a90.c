// Function: FUN_00669a90
// Address: 00669a90


void __fastcall FUN_00669a90(int param_1)

{
  if (*(SOCKET *)(param_1 + 4) != 0xffffffff) {
    closesocket(*(SOCKET *)(param_1 + 4));
    *(undefined4 *)(param_1 + 4) = 0xffffffff;
  }
  return;
}


