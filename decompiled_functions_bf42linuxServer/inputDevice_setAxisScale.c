// Original: inputDevice_setAxisScale
// Cleaned: inputDevice::setAxisScale
// Address: 0x083FF8A0


/* dice::ref2::io::(anonymous namespace)::inputDevice_setAxisScale(dice::ref2::io::InputDeviceFlags,
   dice::ref2::io::InputDeviceAxes, float) */

bool dice::ref2::io::(anonymous_namespace)::inputDevice_setAxisScale
               (_anonymous_namespace_ *param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  
  piVar1 = (int *)getInputDevice(param_1);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x38))(piVar1,param_2,param_3,piVar1);
  }
  return piVar1 != (int *)0x0;
}

