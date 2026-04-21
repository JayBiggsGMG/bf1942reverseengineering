/*
 * Program: Battlefield 1942
 * Function: IDirectInputDeviceA_MacMouse::Acquire
 * Entry: 0000e38c
 * Naming: semantic
 */


/* IDirectInputDeviceA_MacMouse::Acquire() */

undefined8 __thiscall IDirectInputDeviceA_MacMouse::Acquire(IDirectInputDeviceA_MacMouse *this)

{
  int iVar1;
  undefined4 local_20 [2];
  undefined4 local_18;
  undefined4 local_14;
  
  if ((*(uint *)(this + 0x14) & 1) != 0) {
    _ShowCursor_Win32(0);
  }
  if (this[8] == (IDirectInputDeviceA_MacMouse)0x0) {
    if ((*(uint *)(this + 0x14) & 1) != 0) {
      FUN_0000dd7c(local_20,&local_18);
      _CGDisplayMoveCursorToPoint(local_20[0],local_18,local_14);
      iVar1 = _CGAssociateMouseAndMouseCursorPosition(0);
      if (iVar1 != 0) {
        return 0xffffffff80004001;
      }
      *(undefined4 *)(this + 0x28) = 0;
      *(undefined4 *)(this + 0x24) = 0;
      *(undefined4 *)(this + 0x34) = 1;
    }
    this[8] = (IDirectInputDeviceA_MacMouse)0x1;
  }
  return 0;
}


