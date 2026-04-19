// Function: FUN_00722b80
// Address: 00722b80


undefined4 __thiscall FUN_00722b80(int param_1,uint param_2)

{
  int iVar1;
  
  if (((-1 < (int)param_2) && (iVar1 = *(int *)(param_1 + 8), iVar1 != 0)) &&
     (param_2 < (uint)(*(int *)(param_1 + 0xc) - iVar1 >> 2))) {
    return *(undefined4 *)(iVar1 + param_2 * 4);
  }
  return 0;
}


