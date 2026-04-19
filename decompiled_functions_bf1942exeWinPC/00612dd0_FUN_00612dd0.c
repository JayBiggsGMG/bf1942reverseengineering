// Function: FUN_00612dd0
// Address: 00612dd0


undefined4 __thiscall FUN_00612dd0(int param_1,uint param_2)

{
  int iVar1;
  
  if (((-1 < (int)param_2) && (iVar1 = *(int *)(param_1 + 0x18), iVar1 != 0)) &&
     (param_2 < (uint)(*(int *)(param_1 + 0x1c) - iVar1 >> 2))) {
    return *(undefined4 *)(iVar1 + param_2 * 4);
  }
  return 0;
}


