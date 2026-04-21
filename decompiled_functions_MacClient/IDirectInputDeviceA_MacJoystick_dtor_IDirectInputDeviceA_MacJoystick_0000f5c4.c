/*
 * Program: Battlefield 1942
 * Function: IDirectInputDeviceA_MacJoystick::~IDirectInputDeviceA_MacJoystick
 * Entry: 0000f5c4
 * Naming: semantic
 */


/* IDirectInputDeviceA_MacJoystick::~IDirectInputDeviceA_MacJoystick() */

void __thiscall
IDirectInputDeviceA_MacJoystick::~IDirectInputDeviceA_MacJoystick
          (IDirectInputDeviceA_MacJoystick *this)

{
  *(undefined ***)this = &PTR_QueryInterface_008f13f8;
  if (DAT_0097e424 == this) {
    DAT_0097e424 = (IDirectInputDeviceA_MacJoystick *)0x0;
  }
  if (*(int *)(this + 0x2c) != 0) {
    ___cxa_vec_delete(*(int *)(this + 0x2c),0x144,4,MacJoyElement::~MacJoyElement);
  }
  operator_delete(this);
  return;
}


