/*
 * Program: Battlefield 1942
 * Function: IDirectInputDeviceA_MacJoystick::Release
 * Entry: 0000f6cc
 * Naming: semantic
 */


/* IDirectInputDeviceA_MacJoystick::Release() */

undefined4 __thiscall
IDirectInputDeviceA_MacJoystick::Release(IDirectInputDeviceA_MacJoystick *this)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = *(uint *)(this + 4);
  *(int *)(this + 4) = (int)((ulonglong)uVar1 - 1);
  if ((ulonglong)uVar1 - 1 == 0) {
    if (this != (IDirectInputDeviceA_MacJoystick *)0x0) {
      (**(code **)(*(int *)this + 0x78))();
    }
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined4 *)(this + 4);
  }
  return uVar2;
}


