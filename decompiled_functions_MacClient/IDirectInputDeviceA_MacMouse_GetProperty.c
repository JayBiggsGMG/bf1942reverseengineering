/*
 * Program: Battlefield 1942
 * Function: IDirectInputDeviceA_MacMouse::GetProperty
 * Entry: 0000e310
 * Naming: semantic
 */


/* IDirectInputDeviceA_MacMouse::GetProperty(_GUID const&, DIPROPHEADER*) */

undefined8 __thiscall
IDirectInputDeviceA_MacMouse::GetProperty
          (IDirectInputDeviceA_MacMouse *this,_GUID *param_1,DIPROPHEADER *param_2)

{
  int iVar1;
  
  iVar1 = IsEqualGUIDProperty(param_1,(_GUID *)0x3);
  if (iVar1 != 0) {
    *(undefined4 *)(param_2 + 0x10) = 1;
  }
  return 0;
}


