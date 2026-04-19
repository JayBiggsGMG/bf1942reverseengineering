// Function: FUN_00743880
// Address: 00743880


undefined4 __thiscall FUN_00743880(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = *(uint *)(param_1 + 0xa4) & 0xffff;
  if (((uVar3 != 0) &&
      (piVar1 = (int *)(*DAT_00a786f0 + -8 + uVar3 * 8),
      *(short *)((int)piVar1 + 6) == (short)(*(uint *)(param_1 + 0xa4) >> 0x10))) &&
     (iVar2 = *piVar1, iVar2 != 0)) {
    (**(code **)(**(int **)(iVar2 + 0x20) + 0x20))(param_2);
  }
  *(undefined4 *)(param_1 + 0x30) = param_2;
  FUN_007420b0(param_2);
  return 1;
}


