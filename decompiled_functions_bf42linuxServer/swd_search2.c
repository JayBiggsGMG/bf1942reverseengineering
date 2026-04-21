// Original: swd_search2
// Cleaned: swd::search2
// Address: 0x080EF290


undefined4 swd_search2(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = (uint)*(ushort *)
                 (param_1 + 0x4f168 +
                 (uint)*(ushort *)(*(int *)(param_1 + 0x154) + 0x16c + param_1) * 2);
  uVar2 = 0;
  if (uVar1 != 0xffff) {
    if (*(int *)(param_1 + 0xc4) == 0) {
      *(uint *)(param_1 + 0xc4) = uVar1 + 1;
    }
    if (*(uint *)(param_1 + 0x1c) < 2) {
      *(undefined4 *)(param_1 + 0x1c) = 2;
      *(uint *)(param_1 + 0xb8) = uVar1;
    }
    uVar2 = 1;
  }
  return uVar2;
}

