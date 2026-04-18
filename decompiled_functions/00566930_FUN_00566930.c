// Function: FUN_00566930
// Address: 00566930


void __thiscall FUN_00566930(int param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  
  if (((-1 < (int)param_3) && (iVar1 = *(int *)(param_1 + 0x1f0), iVar1 != 0)) &&
     (param_3 < (uint)(*(int *)(param_1 + 500) - iVar1 >> 2))) {
    *(undefined4 *)(*(int *)(iVar1 + param_3 * 4) + 0x20) = param_2;
  }
  return;
}


