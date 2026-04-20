/*
 * Program: Battlefield 1942
 * Function: FUN_002a45e8
 * Entry: 002a45e8
 * Naming: address-based
 */


bool FUN_002a45e8(undefined8 param_1,undefined8 param_2,undefined1 param_3)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_002a4598();
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x30))(piVar1,param_2,param_3);
  }
  return piVar1 != (int *)0x0;
}


