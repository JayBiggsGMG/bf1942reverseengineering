// Function: FUN_007cda50
// Address: 007cda50


undefined4 __thiscall FUN_007cda50(int param_1,uint param_2)

{
  int iVar1;
  
  if (((-1 < (int)param_2) && (iVar1 = *(int *)(param_1 + 0xc), iVar1 != 0)) &&
     (param_2 < (uint)(*(int *)(param_1 + 0x10) - iVar1 >> 2))) {
    return *(undefined4 *)(iVar1 + param_2 * 4);
  }
  return 0;
}


