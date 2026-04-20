// Original: inputDevice_setInvertAxis
// Cleaned: inputDevice::setInvertAxis
// Address: 0x083FF860


/* dice::ref2::io::(anonymous
   namespace)::inputDevice_setInvertAxis(dice::ref2::io::InputDeviceFlags,
   dice::ref2::io::InputDeviceAxes, bool) */

bool dice::ref2::io::(anonymous_namespace)::inputDevice_setInvertAxis
               (_anonymous_namespace_ *param_1,undefined4 param_2,undefined1 param_3)

{
  int *piVar1;
  
  piVar1 = (int *)getInputDevice(param_1);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x30))(piVar1,param_2,param_3,piVar1);
  }
  return piVar1 != (int *)0x0;
}

