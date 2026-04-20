// Original: swd_search2
// Cleaned: swd::search2
// Address: 0x080F66E0


undefined4 swd_search2(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  uVar1 = (uint)*(ushort *)
                 (param_1 + 0x1d058 +
                 (uint)*(ushort *)(*(int *)(param_1 + 0x44) + 0x5c + param_1) * 2);
  if (uVar1 != 0xffff) {
    if (*(uint *)(param_1 + 0x1c) < 2) {
      *(undefined4 *)(param_1 + 0x1c) = 2;
      *(uint *)(param_1 + 0x30) = uVar1;
    }
    uVar2 = 1;
  }
  return uVar2;
}

