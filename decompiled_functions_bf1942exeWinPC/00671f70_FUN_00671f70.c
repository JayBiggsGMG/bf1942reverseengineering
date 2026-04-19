// Function: FUN_00671f70
// Address: 00671f70


void __fastcall FUN_00671f70(int *param_1)

{
  int *piVar1;
  
  if ((int *)param_1[2] != (int *)0x0) {
    (**(code **)(*(int *)param_1[2] + 4))();
    param_1[2] = 0;
  }
  piVar1 = (int *)*param_1;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    *param_1 = 0;
  }
  if ((int *)param_1[1] != (int *)0x0) {
    (**(code **)(*(int *)param_1[1] + 4))();
    param_1[1] = 0;
  }
  if (param_1[0x19] != 0) {
    FUN_0045bb60(param_1[0x19]);
  }
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  if (param_1[0x14] != 0) {
    FUN_0045bb60(param_1[0x14]);
  }
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  FUN_00670fb0();
  FUN_0045bb60(param_1[0x10]);
  if (param_1[0xd] != 0) {
    FUN_0045bb60(param_1[0xd]);
  }
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  if (param_1[9] != 0) {
    FUN_0045bb60(param_1[9]);
  }
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  if (param_1[5] != 0) {
    FUN_0045bb60(param_1[5]);
  }
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  return;
}


