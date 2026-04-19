// Function: FUN_00750630
// Address: 00750630


uint __thiscall FUN_00750630(int param_1,undefined4 param_2)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = *(uint *)(param_1 + 0x7fff8);
  if ((int)uVar1 < 1) {
    return 0;
  }
  uVar2 = (uint)*(ushort *)(param_1 + -2 + uVar1 * 8) << 0x10 | uVar1;
  *(undefined4 *)(param_1 + -8 + uVar1 * 8) = param_2;
  if (*(int *)(param_1 + 0x7fffc) == *(int *)(param_1 + 0x7fff8)) {
    *(undefined4 *)(param_1 + 0x7fffc) = 0;
    *(undefined4 *)(param_1 + 0x7fff8) = 0;
    return uVar2;
  }
  *(uint *)(param_1 + 0x7fff8) = (uint)*(ushort *)(param_1 + -4 + uVar1 * 8);
  return uVar2;
}


