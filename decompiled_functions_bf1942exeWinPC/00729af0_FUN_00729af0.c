// Function: FUN_00729af0
// Address: 00729af0


void FUN_00729af0(undefined4 param_1)

{
  int *piVar1;
  
  if (((DAT_00a7860c != 0) && (DAT_00a7860c != 4)) && (DAT_00a897d4 != (int *)0x0)) {
    piVar1 = (int *)(**(code **)(*DAT_00a897d4 + 0x18))(param_1);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x30))();
    }
  }
  return;
}


