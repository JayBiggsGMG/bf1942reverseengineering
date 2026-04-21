/*
 * Program: Battlefield 1942
 * Function: IDirectInputDeviceA_MacMouse::Release
 * Entry: 0000e258
 * Naming: semantic
 */


/* IDirectInputDeviceA_MacMouse::Release() */

undefined4 __thiscall IDirectInputDeviceA_MacMouse::Release(IDirectInputDeviceA_MacMouse *this)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = *(uint *)(this + 4);
  *(int *)(this + 4) = (int)((ulonglong)uVar1 - 1);
  if ((ulonglong)uVar1 - 1 == 0) {
    if (this != (IDirectInputDeviceA_MacMouse *)0x0) {
      (**(code **)(*(int *)this + 0x78))();
    }
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined4 *)(this + 4);
  }
  return uVar2;
}


