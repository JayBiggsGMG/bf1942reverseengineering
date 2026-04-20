/*
 * Program: Battlefield 1942
 * Function: FUN_005bc764
 * Entry: 005bc764
 * Naming: address-based
 */


undefined8 FUN_005bc764(void)

{
  undefined8 uVar1;
  
  if (dice::ref2::world::playerManager == (int *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(*dice::ref2::world::playerManager + 0x50))();
  }
  return uVar1;
}


