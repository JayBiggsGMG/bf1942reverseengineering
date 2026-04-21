// Function: FUN_006561d0
// Address: 006561d0


void __thiscall FUN_006561d0(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  *(undefined4 *)(param_1 + 0x36c) = param_3;
  *(undefined4 *)(param_1 + 0x370) = param_2;
  iVar2 = FUN_00804af0();
  iVar1 = *(int *)(param_1 + 0x338);
  *(int *)(param_1 + 0x37c) = iVar2 + 2;
  if (iVar1 < iVar2 + 2) {
    *(int *)(param_1 + 0x37c) = iVar1;
    *(float *)(param_1 + 0x36c) = (float)(iVar1 * DAT_00959e64) * DAT_00a5c43c;
  }
  FUN_0061a280(*(float *)(param_1 + 0x36c) / DAT_00a5c43c);
  FUN_0061a210(*(float *)(param_1 + 0x370) / DAT_00a5c43c);
  return;
}


