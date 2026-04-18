// Function: FUN_00722bb0
// Address: 00722bb0


undefined4 __thiscall FUN_00722bb0(int param_1,uint param_2)

{
  int iVar1;
  
  if (((-1 < (int)param_2) && (iVar1 = *(int *)(param_1 + 8), iVar1 != 0)) &&
     (param_2 < (uint)(*(int *)(param_1 + 0xc) - iVar1 >> 2))) {
    iVar1 = (**(code **)(**(int **)(iVar1 + param_2 * 4) + 4))();
    if (iVar1 == 0) {
      return *(undefined4 *)(*(int *)(param_1 + 8) + param_2 * 4);
    }
  }
  return 0;
}


