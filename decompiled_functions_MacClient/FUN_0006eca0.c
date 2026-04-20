/*
 * Program: Battlefield 1942
 * Function: FUN_0006eca0
 * Entry: 0006eca0
 * Naming: address-based
 */


undefined8 FUN_0006eca0(void)

{
  undefined8 uVar1;
  
  if (dice::ref2::io::networkableInfoManager == (int *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(*dice::ref2::io::networkableInfoManager + 0x20))();
  }
  return uVar1;
}


