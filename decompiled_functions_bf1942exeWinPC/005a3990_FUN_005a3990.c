// Function: FUN_005a3990
// Address: 005a3990


void __fastcall FUN_005a3990(undefined4 param_1)

{
  int *piVar1;
  
  piVar1 = (int *)(**(code **)(*DAT_009a99d4 + 8))(DAT_00914b50);
  if (piVar1 != (int *)0x0) {
    piVar1 = (int *)(**(code **)(*piVar1 + 0x1ec))();
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x10))(param_1);
    }
  }
  return;
}


