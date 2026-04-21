/*
 * Program: Battlefield 1942
 * Function: IDirectInputDeviceA_MacKeyboard::SetProperty
 * Entry: 0000f0ec
 * Naming: semantic
 */


/* IDirectInputDeviceA_MacKeyboard::SetProperty(_GUID const&, DIPROPHEADER const*) */

undefined8 IDirectInputDeviceA_MacKeyboard::SetProperty(_GUID *param_1,DIPROPHEADER *param_2)

{
  IsEqualGUIDProperty((_GUID *)param_2,(_GUID *)0x1);
  return 0;
}


