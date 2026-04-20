// Original: ghiRedirectConnection
// Cleaned: ghiRedirectConnection
// Address: 0x080F8190


void ghiRedirectConnection(int param_1)

{
  undefined4 uVar1;
  
  *(undefined4 *)(param_1 + 0xc) = 0;
  free(*(void **)(param_1 + 0x10));
  uVar1 = *(undefined4 *)(param_1 + 200);
  *(undefined4 *)(param_1 + 200) = 0;
  *(undefined4 *)(param_1 + 0x10) = uVar1;
  free(*(void **)(param_1 + 0x14));
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined2 *)(param_1 + 0x1c) = 0;
  free(*(void **)(param_1 + 0x20));
  *(undefined4 *)(param_1 + 0x20) = 0;
  shutdown(*(int *)(param_1 + 0x40),2);
  close(*(int *)(param_1 + 0x40));
  *(undefined4 *)(param_1 + 0x40) = 0xffffffff;
  ghiResetBuffer(param_1 + 0x48);
  ghiResetBuffer(param_1 + 0x68);
  *(undefined4 *)(param_1 + 0xac) = 0;
  *(undefined4 *)(param_1 + 0xb0) = 0;
  *(undefined4 *)(param_1 + 0xb4) = 0;
  *(undefined4 *)(param_1 + 0xb8) = 0;
  *(undefined4 *)(param_1 + 0xf0) = 0;
  *(int *)(param_1 + 0xcc) = *(int *)(param_1 + 0xcc) + 1;
  return;
}

