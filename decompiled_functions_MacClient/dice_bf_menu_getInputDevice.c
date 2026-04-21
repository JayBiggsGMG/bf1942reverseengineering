/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::getInputDevice
 * Entry: 0048b5f8
 * Naming: semantic
 */


/* dice::bf::menu::getInputDevice(dice::ref2::io::InputDeviceFlags) */

undefined8 dice::bf::menu::getInputDevice(undefined4 param_1)

{
  undefined8 uVar1;
  undefined4 uStack00000018;
  
  if (ref2::io::inputDeviceManager == (int *)0x0) {
    uVar1 = 0;
  }
  else {
    uStack00000018 = param_1;
    uVar1 = (**(code **)(*ref2::io::inputDeviceManager + 0x10))
                      (ref2::io::inputDeviceManager,param_1);
  }
  return uVar1;
}


