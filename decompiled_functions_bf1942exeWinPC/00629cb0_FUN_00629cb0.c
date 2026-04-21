// Function: FUN_00629cb0
// Address: 00629cb0


void __thiscall FUN_00629cb0(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  
  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = *(int *)(param_1 + 8) - iVar1 >> 4;
  }
  if (uVar4 < param_2) {
    FUN_004fdf10(*(undefined4 *)(param_1 + 8));
    return;
  }
  if (((iVar1 != 0) && (iVar2 = *(int *)(param_1 + 8), param_2 < (uint)(iVar2 - iVar1 >> 4))) &&
     (param_2 * 0x10 + iVar1 != iVar2)) {
    uVar3 = FUN_007c5330(iVar2);
    *(undefined4 *)(param_1 + 8) = uVar3;
  }
  return;
}


