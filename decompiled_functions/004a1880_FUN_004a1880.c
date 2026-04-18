// Function: FUN_004a1880
// Address: 004a1880


void __fastcall FUN_004a1880(int param_1)

{
  if (DAT_0097d760 != (int *)0x0) {
    if (param_1 != 0) {
      (**(code **)(*DAT_0097d760 + 0x10))(param_1 + 0x11c);
      FUN_004a1650();
      return;
    }
    (**(code **)(*DAT_0097d760 + 0x10))(0);
  }
  FUN_004a1650();
  return;
}


