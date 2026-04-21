/*
 * Program: Battlefield 1942
 * Function: IDirectInputDeviceA_MacKeyboard::Release
 * Entry: 0000f008
 * Naming: semantic
 */


/* IDirectInputDeviceA_MacKeyboard::Release() */

undefined4 __thiscall
IDirectInputDeviceA_MacKeyboard::Release(IDirectInputDeviceA_MacKeyboard *this)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = *(uint *)(this + 4);
  *(int *)(this + 4) = (int)((ulonglong)uVar1 - 1);
  if ((ulonglong)uVar1 - 1 == 0) {
    if (this != (IDirectInputDeviceA_MacKeyboard *)0x0) {
      (**(code **)(*(int *)this + 0x78))();
    }
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined4 *)(this + 4);
  }
  return uVar2;
}


