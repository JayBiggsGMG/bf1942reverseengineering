// Function: FUN_007eb440
// Address: 007eb440


void __fastcall FUN_007eb440(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00943c98;
  FUN_007ecce0();
  if ((undefined4 *)param_1[2] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[2])(1);
  }
  *param_1 = &PTR_FUN_00943c38;
  if ((undefined4 *)param_1[1] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[1])(1);
  }
  return;
}


