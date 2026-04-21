// Function: FUN_00566e80
// Address: 00566e80


void __thiscall FUN_00566e80(int param_1,undefined4 *param_2,uint param_3)

{
  int iVar1;
  
  if (((-1 < (int)param_3) && (iVar1 = *(int *)(param_1 + 0x1f0), iVar1 != 0)) &&
     (param_3 < (uint)(*(int *)(param_1 + 500) - iVar1 >> 2))) {
    iVar1 = *(int *)(iVar1 + param_3 * 4);
    *param_2 = *(undefined4 *)(iVar1 + 0x54);
    param_2[1] = *(undefined4 *)(iVar1 + 0x58);
    param_2[2] = *(undefined4 *)(iVar1 + 0x5c);
    return;
  }
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  return;
}


