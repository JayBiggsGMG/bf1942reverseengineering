/*
 * Program: Battlefield 1942
 * Function: IDirectInputDeviceA_MacMouse::Unacquire
 * Entry: 0000e440
 * Naming: semantic
 */


/* IDirectInputDeviceA_MacMouse::Unacquire() */

undefined8 __thiscall IDirectInputDeviceA_MacMouse::Unacquire(IDirectInputDeviceA_MacMouse *this)

{
  undefined8 uVar1;
  int iVar2;
  
  if (this[8] == (IDirectInputDeviceA_MacMouse)0x0) {
    uVar1 = 0;
  }
  else {
    if ((*(uint *)(this + 0x14) & 1) != 0) {
      _ShowCursor_Win32(1);
    }
    if (((*(uint *)(this + 0x14) & 1) == 0) ||
       (iVar2 = _CGAssociateMouseAndMouseCursorPosition(1), iVar2 == 0)) {
      this[8] = (IDirectInputDeviceA_MacMouse)0x0;
      uVar1 = 0;
    }
    else {
      uVar1 = 0xffffffff80004001;
    }
  }
  return uVar1;
}


