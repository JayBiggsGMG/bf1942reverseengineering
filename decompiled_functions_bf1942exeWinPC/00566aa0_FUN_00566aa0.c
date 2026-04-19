// Function: FUN_00566aa0
// Address: 00566aa0


undefined4 * __thiscall FUN_00566aa0(int param_1,uint param_2)

{
  int iVar1;
  
  if (((-1 < (int)param_2) && (iVar1 = *(int *)(param_1 + 0xc), iVar1 != 0)) &&
     (param_2 < (uint)(*(int *)(param_1 + 0x10) - iVar1 >> 2))) {
    return (undefined4 *)(*(int *)(iVar1 + param_2 * 4) + 0x24);
  }
  return &DAT_009a1c58;
}


