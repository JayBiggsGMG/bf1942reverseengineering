// Function: FUN_00676b60
// Address: 00676b60


undefined4 * __thiscall
FUN_00676b60(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  int *piVar1;
  
  *param_1 = &PTR_LAB_0091b4a8;
  param_1[1] = 1;
  param_1[3] = param_2;
  param_1[4] = param_3;
  param_1[6] = param_5;
  param_1[5] = param_4;
  param_1[7] = param_6;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  piVar1 = (int *)param_1[5];
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(piVar1);
  }
  return param_1;
}


