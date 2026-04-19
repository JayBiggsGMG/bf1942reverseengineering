// Function: FUN_0040f660
// Address: 0040f660


undefined4 * __fastcall FUN_0040f660(undefined4 *param_1,undefined4 *param_2)

{
  *param_1 = 0x3f800000;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[4] = 0;
  param_1[5] = 0x3f800000;
  param_1[6] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0x3f800000;
  FUN_0040f570(*param_2);
  FUN_0040f570(param_2[1]);
  FUN_0040f570(param_2[2]);
  return param_1;
}


