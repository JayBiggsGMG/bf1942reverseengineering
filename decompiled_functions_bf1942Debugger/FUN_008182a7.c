/*
 * Program: BF1942_r.exe
 * Function: FUN_008182a7
 * Entry: 008182a7
 * Naming: address-based
 */


void FUN_008182a7(undefined4 param_1)

{
  int *piVar1;
  
  piVar1 = (int *)(**(code **)(*DAT_00d34a3c + 0x18))(param_1);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x128))();
  }
  return;
}


