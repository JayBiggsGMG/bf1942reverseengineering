// Original: ghiPostSetAutoFree
// Cleaned: ghiPostSetAutoFree
// Address: 0x080F90B0


void ghiPostSetAutoFree(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x10) = param_2;
  return;
}

