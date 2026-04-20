// Original: getInputDevice
// Cleaned: getInputDevice
// Address: 0x083FF830


/* dice::ref2::io::(anonymous namespace)::getInputDevice(dice::ref2::io::InputDeviceFlags) */

void __thiscall dice::ref2::io::(anonymous_namespace)::getInputDevice(_anonymous_namespace_ *this)

{
  if (inputDeviceManager != (int *)0x0) {
    (**(code **)(*inputDeviceManager + 0x10))(inputDeviceManager,this,0,0);
  }
  return;
}

