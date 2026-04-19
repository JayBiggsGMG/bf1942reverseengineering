// Function: FUN_00480ec0
// Address: 00480ec0


void __fastcall FUN_00480ec0(int param_1)

{
  *(undefined4 *)(param_1 + 0xc) = 0;
  free(*(void **)(param_1 + 0x10));
  *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_1 + 200);
  *(undefined4 *)(param_1 + 200) = 0;
  free(*(void **)(param_1 + 0x14));
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined2 *)(param_1 + 0x1c) = 0;
  free(*(void **)(param_1 + 0x20));
  *(undefined4 *)(param_1 + 0x20) = 0;
  shutdown(*(SOCKET *)(param_1 + 0x40),2);
  closesocket(*(SOCKET *)(param_1 + 0x40));
  *(undefined4 *)(param_1 + 0x40) = 0xffffffff;
  FUN_00482840();
  FUN_00482840();
  *(undefined4 *)(param_1 + 0xac) = 0;
  *(undefined4 *)(param_1 + 0xb0) = 0;
  *(undefined4 *)(param_1 + 0xb4) = 0;
  *(undefined4 *)(param_1 + 0xb8) = 0;
  *(undefined4 *)(param_1 + 0xf0) = 0;
  *(int *)(param_1 + 0xcc) = *(int *)(param_1 + 0xcc) + 1;
  return;
}


