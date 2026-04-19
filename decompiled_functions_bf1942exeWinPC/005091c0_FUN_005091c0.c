// Function: FUN_005091c0
// Address: 005091c0


void __fastcall FUN_005091c0(undefined4 param_1)

{
  int *piVar1;
  
  piVar1 = (int *)(**(code **)(*DAT_0097d768 + 0x44))();
  if (piVar1 == (int *)0x0) {
    return;
  }
  (**(code **)(*piVar1 + 0x28))(param_1);
  return;
}


