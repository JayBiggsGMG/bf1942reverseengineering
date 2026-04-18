// Function: FUN_0056a310
// Address: 0056a310


undefined4 * __fastcall FUN_0056a310(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 uStack_4;
  
  *param_1 = &PTR_LAB_008fc274;
  param_1[1] = 1;
  uStack_4 = param_1;
  FUN_0078ec90((int)&uStack_4 + 3,(int)&uStack_4 + 3);
  FUN_0078ec90((int)&uStack_4 + 3,(int)&uStack_4 + 3);
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  puVar1 = DAT_009ab868;
  if ((int *)param_1[8] != (int *)0x0) {
    (**(code **)(*(int *)param_1[8] + 4))();
    param_1[8] = 0;
  }
  param_1[8] = puVar1;
  if (puVar1 != (undefined4 *)0x0) {
    (**(code **)*puVar1)();
  }
  return param_1;
}


