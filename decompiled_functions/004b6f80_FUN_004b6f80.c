// Function: FUN_004b6f80
// Address: 004b6f80


void __fastcall FUN_004b6f80(int *param_1)

{
  param_1[5] = 3;
  if ((undefined4 *)*param_1 != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)*param_1)();
    FUN_0045bb60(*param_1);
    *param_1 = 0;
  }
  if (param_1[4] != 0) {
    FUN_0045bb60(param_1[4]);
    param_1[4] = 0;
  }
  return;
}


