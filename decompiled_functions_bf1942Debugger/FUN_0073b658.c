/*
 * Program: BF1942_r.exe
 * Function: FUN_0073b658
 * Entry: 0073b658
 * Naming: address-based
 */


void FUN_0073b658(int *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)(**(code **)(*param_1 + 8))(0x10c908);
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)(**(code **)(*param_1 + 8))(0x10c91c);
    if ((piVar1 == (int *)0x0) &&
       (piVar1 = (int *)(**(code **)(*param_1 + 8))(0x10c96c), piVar1 == (int *)0x0)) {
      return;
    }
    piVar1 = (int *)(**(code **)(*piVar1 + 0x20))();
  }
  else {
    piVar1 = (int *)(**(code **)(*piVar1 + 0x24))();
  }
  (**(code **)(*piVar1 + 0x24))(piVar1);
  return;
}


