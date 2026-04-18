// Function: FUN_004f71f0
// Address: 004f71f0


void __fastcall FUN_004f71f0(int param_1)

{
  int *piVar1;
  
  if (*(int *)(param_1 + 0x50) != 0) {
    piVar1 = (int *)FUN_00406840();
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x24))(0);
    }
  }
  (**(code **)(*DAT_0097d764 + 0x90))(param_1);
  FUN_004a1650();
  return;
}


