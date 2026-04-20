/*
 * Program: Battlefield 1942
 * Function: FUN_007ab9f8
 * Entry: 007ab9f8
 * Naming: address-based
 */


undefined8
FUN_007ab9f8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            char *param_5)

{
  int iVar1;
  
  *param_5 = '\0';
  iVar1 = FUN_007ab358();
  if (iVar1 == 0) {
    _sprintf(param_5,"#{V:%ld, P:%ld, U:%ld:%ld}#",param_1,param_2,param_3,param_4);
  }
  return 1;
}


