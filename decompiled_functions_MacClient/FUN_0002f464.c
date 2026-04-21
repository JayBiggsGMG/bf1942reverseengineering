/*
 * Program: Battlefield 1942
 * Function: FUN_0002f464
 * Entry: 0002f464
 * Naming: address-based
 */


undefined8 FUN_0002f464(undefined8 param_1)

{
  undefined8 uVar1;
  
  if (DAT_0097f7ec == (code *)0x0) {
    FUN_00004868("__dyld_NSMakePrivateModulePublic",&DAT_0097f7ec);
  }
  if (DAT_0097f7ec == (code *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (*DAT_0097f7ec)(param_1);
  }
  return uVar1;
}


