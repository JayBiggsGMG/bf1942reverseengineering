/*
 * Program: Battlefield 1942
 * Function: IDirectInputDeviceA_MacKeyboard::~IDirectInputDeviceA_MacKeyboard
 * Entry: 0000ef30
 * Naming: semantic
 */


/* IDirectInputDeviceA_MacKeyboard::~IDirectInputDeviceA_MacKeyboard() */

void __thiscall
IDirectInputDeviceA_MacKeyboard::~IDirectInputDeviceA_MacKeyboard
          (IDirectInputDeviceA_MacKeyboard *this)

{
  *(undefined ***)this = &PTR_QueryInterface_008f147c;
  if (DAT_0097e428 == this) {
    DAT_0097e428 = (IDirectInputDeviceA_MacKeyboard *)0x0;
  }
  operator_delete(this);
  return;
}


