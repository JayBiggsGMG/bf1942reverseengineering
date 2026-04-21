/*
 * Program: Battlefield 1942
 * Function: FUN_002a464c
 * Entry: 002a464c
 * Naming: address-based
 */


bool FUN_002a464c(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_002a4598();
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x38))(param_1,piVar1,param_3);
  }
  return piVar1 != (int *)0x0;
}


