// Function: FUN_005693b0
// Address: 005693b0


undefined4 __thiscall FUN_005693b0(int param_1,uint param_2)

{
  int iVar1;
  
  if (((-1 < (int)param_2) && (iVar1 = *(int *)(param_1 + 0x1f0), iVar1 != 0)) &&
     (param_2 < (uint)(*(int *)(param_1 + 500) - iVar1 >> 2))) {
    return *(undefined4 *)(*(int *)(iVar1 + param_2 * 4) + 0x68);
  }
  return 0;
}


