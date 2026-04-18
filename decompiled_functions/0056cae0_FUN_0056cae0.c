// Function: FUN_0056cae0
// Address: 0056cae0


undefined4 * __fastcall FUN_0056cae0(undefined4 *param_1)

{
  undefined4 uVar1;
  
  *param_1 = &PTR_LAB_008fc340;
  param_1[1] = 1;
  param_1[2] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  FUN_0056ca90();
  param_1[0x8c] = 0;
  *(undefined1 *)(param_1 + 0x28d) = 0;
  uVar1 = FUN_0058f150(0,0);
  if ((int *)param_1[0x8c] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x8c] + 4))();
    param_1[0x8c] = 0;
  }
  param_1[0x8c] = uVar1;
  return param_1;
}


