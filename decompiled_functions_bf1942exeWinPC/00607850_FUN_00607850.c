// Function: FUN_00607850
// Address: 00607850


undefined4 __thiscall FUN_00607850(uint *param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  
  FUN_0061acc0(0x18);
  FUN_0061abd0();
  uVar1 = 0;
  if (*param_1 != 0) {
    do {
      FUN_00607670(*(undefined4 *)(param_1[1] + uVar1 * 4));
      FUN_0061abd0();
      uVar1 = uVar1 + 1;
    } while (uVar1 < *param_1);
  }
  uVar1 = param_1[8];
  FUN_0061aba0();
  if (uVar1 != 0) {
    FUN_00607850(param_2,param_3);
  }
  uVar1 = param_1[9];
  FUN_0061aba0();
  if (uVar1 != 0) {
    FUN_00607850(param_2,param_3);
  }
  return 1;
}


