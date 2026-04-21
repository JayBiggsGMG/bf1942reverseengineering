/*
 * Program: Battlefield 1942
 * Function: FUN_007a7630
 * Entry: 007a7630
 * Naming: address-based
 */


undefined4 * FUN_007a7630(undefined4 *param_1,undefined8 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (param_1 == (undefined4 *)0x0) {
    param_1 = (undefined4 *)0x0;
  }
  else {
    iVar1 = FUN_007a75d0(*param_1);
    if (iVar1 == 0) {
      puVar2 = (undefined4 *)FUN_007a7ed4(param_1,param_2);
      return puVar2;
    }
  }
  return param_1;
}


