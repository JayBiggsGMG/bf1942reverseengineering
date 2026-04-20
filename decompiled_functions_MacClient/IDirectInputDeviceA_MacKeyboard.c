/*
 * Program: Battlefield 1942
 * Function: IDirectInputDeviceA_MacKeyboard::IDirectInputDeviceA_MacKeyboard
 * Entry: 0000ee70
 * Naming: semantic
 */


/* IDirectInputDeviceA_MacKeyboard::IDirectInputDeviceA_MacKeyboard() */

void * __thiscall
IDirectInputDeviceA_MacKeyboard::IDirectInputDeviceA_MacKeyboard
          (IDirectInputDeviceA_MacKeyboard *this)

{
  void *pvVar1;
  
  *(undefined ***)this = &PTR_QueryInterface_008f147c;
  *(undefined4 *)(this + 4) = 1;
  this[8] = (IDirectInputDeviceA_MacKeyboard)0x0;
  *(undefined2 *)(this + 10) = 0xffff;
  *(undefined4 *)(this + 0xc) = 0;
  _memset(this + 0x10,0,0x10);
  pvVar1 = _memset(this + 0x20,0,0x10);
  return pvVar1;
}


