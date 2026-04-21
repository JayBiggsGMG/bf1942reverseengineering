// Original: ghiPostSetCallback
// Cleaned: ghiPostSetCallback
// Address: 0x080F9380


void ghiPostSetCallback(int param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 4) = param_2;
  *(undefined4 *)(param_1 + 8) = param_3;
  return;
}

