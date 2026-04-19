// Function: FUN_007cda90
// Address: 007cda90


void __fastcall FUN_007cda90(undefined4 *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)param_1[3];
  *param_1 = &PTR_FUN_0093c5d8;
  if (piVar1 != (int *)param_1[4]) {
    do {
      if ((int *)*piVar1 != (int *)0x0) {
        (**(code **)(*(int *)*piVar1 + 0x14))(1);
      }
      piVar1 = piVar1 + 1;
    } while (piVar1 != (int *)param_1[4]);
  }
  if (param_1[3] != 0) {
    FUN_0045bb60(param_1[3]);
  }
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  *param_1 = &PTR_LAB_00938e20;
  return;
}


