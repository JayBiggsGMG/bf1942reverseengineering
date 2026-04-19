// Function: FUN_00570ca0
// Address: 00570ca0


void __fastcall FUN_00570ca0(undefined4 *param_1)

{
  *param_1 = &PTR_LAB_008fca54;
  if ((undefined4 *)param_1[0x47] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0x47])();
    (**(code **)(*(int *)param_1[0x47] + 4))();
  }
  if ((int *)param_1[0x47] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x47] + 4))();
  }
  if (param_1[0x42] != 0) {
    FUN_0045bb60(param_1[0x42]);
  }
  param_1[0x42] = 0;
  param_1[0x43] = 0;
  param_1[0x44] = 0;
  return;
}


