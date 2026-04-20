// Original: ghiResetBuffer
// Cleaned: ghiResetBuffer
// Address: 0x080F77C0


void ghiResetBuffer(int param_1)

{
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  **(undefined1 **)(param_1 + 4) = 0;
  return;
}

