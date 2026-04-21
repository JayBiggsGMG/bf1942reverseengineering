/*
 * Program: Battlefield 1942
 * Function: IDirectInputDeviceA_MacMouse::SetProperty
 * Entry: 0000e360
 * Naming: semantic
 */


/* IDirectInputDeviceA_MacMouse::SetProperty(_GUID const&, DIPROPHEADER const*) */

undefined8 IDirectInputDeviceA_MacMouse::SetProperty(_GUID *param_1,DIPROPHEADER *param_2)

{
  IsEqualGUIDProperty((_GUID *)param_2,(_GUID *)0x1);
  return 0;
}


