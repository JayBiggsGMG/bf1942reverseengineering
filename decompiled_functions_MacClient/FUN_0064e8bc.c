/*
 * Program: Battlefield 1942
 * Function: FUN_0064e8bc
 * Entry: 0064e8bc
 * Naming: address-based
 */


undefined8 FUN_0064e8bc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  char cVar1;
  
  cVar1 = FUN_0064e70c();
  if (cVar1 == '\0') {
    cVar1 = FUN_0064e70c(param_1,param_3,param_4);
    if ((cVar1 != '\0') && (cVar1 = FUN_0064e70c(param_1,param_4,param_2), cVar1 != '\0')) {
      return 1;
    }
  }
  else {
    cVar1 = FUN_0064e70c(param_1,param_3,param_4);
    if (cVar1 != '\0') {
      return 1;
    }
    cVar1 = FUN_0064e70c(param_1,param_4,param_2);
    if (cVar1 != '\0') {
      return 1;
    }
  }
  return 0;
}


