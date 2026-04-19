// Function: FUN_006035f0
// Address: 006035f0


void __fastcall FUN_006035f0(undefined4 *param_1)

{
  undefined4 *puStack_4;
  
  *param_1 = &PTR_FUN_00914a08;
  puStack_4 = param_1;
  if ((int *)param_1[0x129] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x129] + 4))();
  }
  if ((int *)param_1[0x128] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x128] + 4))();
  }
  param_1[0x18] = &PTR_LAB_009144b4;
  FUN_00603530(&puStack_4,*(undefined4 *)param_1[0x15],(undefined4 *)param_1[0x15]);
  FUN_0045bb60(param_1[0x15]);
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  FUN_007eb570();
  return;
}


