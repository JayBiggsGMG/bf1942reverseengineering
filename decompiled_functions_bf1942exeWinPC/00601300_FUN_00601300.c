// Function: FUN_00601300
// Address: 00601300


undefined4 * __fastcall FUN_00601300(undefined4 *param_1)

{
  undefined4 uVar1;
  
  *param_1 = &PTR_LAB_00914450;
  param_1[1] = 0;
  param_1[3] = 0;
  uVar1 = DAT_008ff00c;
  if ((int *)param_1[3] != (int *)0x0) {
    (**(code **)(*(int *)param_1[3] + 4))();
  }
  uVar1 = (**(code **)(*DAT_009a4f50 + 0x28))(uVar1,DAT_008fef60,0);
  param_1[3] = uVar1;
  *(undefined1 *)(param_1 + 2) = 1;
  return param_1;
}


