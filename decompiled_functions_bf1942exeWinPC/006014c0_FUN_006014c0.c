// Function: FUN_006014c0
// Address: 006014c0


void __fastcall FUN_006014c0(undefined4 *param_1)

{
  undefined4 uVar1;
  
  *param_1 = &PTR_LAB_00914470;
  if ((int *)param_1[5] != (int *)0x0) {
    (**(code **)(*(int *)param_1[5] + 4))();
  }
  uVar1 = DAT_009a4f48;
  if (param_1[7] != 0) {
    DAT_009a4f48 = 0;
    if (*(char *)((int)param_1 + 0x11) != '\0') {
      FUN_0045bb60(param_1[7]);
      DAT_009a4f48 = uVar1;
      return;
    }
    FUN_0045bb60(param_1[7]);
  }
  DAT_009a4f48 = uVar1;
  return;
}


