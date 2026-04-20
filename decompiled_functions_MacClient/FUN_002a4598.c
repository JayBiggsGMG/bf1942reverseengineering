/*
 * Program: Battlefield 1942
 * Function: FUN_002a4598
 * Entry: 002a4598
 * Naming: address-based
 */


undefined8 FUN_002a4598(undefined8 param_1)

{
  undefined8 uVar1;
  
  if (dice::ref2::io::inputDeviceManager == (int *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(*dice::ref2::io::inputDeviceManager + 0x10))
                      (dice::ref2::io::inputDeviceManager,param_1);
  }
  return uVar1;
}


