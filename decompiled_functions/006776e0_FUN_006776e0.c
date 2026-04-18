// Function: FUN_006776e0
// Address: 006776e0


void __fastcall FUN_006776e0(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_0091b6d0;
  if ((int *)param_1[0xe] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xe] + 0x28))(param_1);
  }
  if (param_1[0x10] != 0) {
    FUN_0045bb60(param_1[0x10]);
    param_1[0x10] = 0;
  }
  *param_1 = &PTR_LAB_0091b650;
  return;
}


