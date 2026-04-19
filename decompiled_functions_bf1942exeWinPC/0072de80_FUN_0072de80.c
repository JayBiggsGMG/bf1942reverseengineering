// Function: FUN_0072de80
// Address: 0072de80


void FUN_0072de80(undefined4 param_1)

{
  int *piVar1;
  
  piVar1 = (int *)(**(code **)(*DAT_00a897d4 + 0x18))(param_1);
  if (piVar1 == (int *)0x0) {
    return;
  }
  (**(code **)(*piVar1 + 0xd4))();
  return;
}


