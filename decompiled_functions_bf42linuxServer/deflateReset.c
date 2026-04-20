// Original: deflateReset
// Cleaned: deflateReset
// Address: 0x080FB980


undefined4 deflateReset(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  if ((((param_1 == 0) || (iVar1 = *(int *)(param_1 + 0x1c), iVar1 == 0)) ||
      (*(int *)(param_1 + 0x20) == 0)) || (*(int *)(param_1 + 0x24) == 0)) {
    uVar2 = 0xfffffffe;
  }
  else {
    *(undefined4 *)(param_1 + 0x2c) = 2;
    *(undefined4 *)(iVar1 + 0x10) = *(undefined4 *)(iVar1 + 8);
    *(undefined4 *)(param_1 + 0x14) = 0;
    iVar3 = *(int *)(iVar1 + 0x18);
    *(undefined4 *)(param_1 + 8) = 0;
    *(undefined4 *)(param_1 + 0x18) = 0;
    *(undefined4 *)(iVar1 + 0x14) = 0;
    if (iVar3 < 0) {
      *(undefined4 *)(iVar1 + 0x18) = 0;
      iVar3 = 0;
    }
    *(undefined4 *)(param_1 + 0x30) = 1;
    *(undefined4 *)(iVar1 + 0x20) = 0;
    *(uint *)(iVar1 + 4) = ((iVar3 != 0) - 1 & 0xffffffb9) + 0x71;
    _tr_init(iVar1);
    lm_init(iVar1);
    uVar2 = 0;
  }
  return uVar2;
}

