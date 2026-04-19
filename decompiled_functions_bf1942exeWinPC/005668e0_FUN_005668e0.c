// Function: FUN_005668e0
// Address: 005668e0


void __thiscall FUN_005668e0(int param_1,undefined4 *param_2,uint param_3)

{
  int iVar1;
  
  if (((-1 < (int)param_3) && (iVar1 = *(int *)(param_1 + 0x1f0), iVar1 != 0)) &&
     (param_3 < (uint)(*(int *)(param_1 + 500) - iVar1 >> 2))) {
    iVar1 = *(int *)(iVar1 + param_3 * 4);
    *(undefined4 *)(iVar1 + 0x54) = *param_2;
    *(undefined4 *)(iVar1 + 0x58) = param_2[1];
    *(undefined4 *)(iVar1 + 0x5c) = param_2[2];
  }
  return;
}


