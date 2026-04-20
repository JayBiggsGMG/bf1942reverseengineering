/*
 * Program: Battlefield 1942
 * Function: IDirectInputDeviceA_MacKeyboard::GetProperty
 * Entry: 0000f068
 * Naming: semantic
 */


/* IDirectInputDeviceA_MacKeyboard::GetProperty(_GUID const&, DIPROPHEADER*) */

undefined8 __thiscall
IDirectInputDeviceA_MacKeyboard::GetProperty
          (IDirectInputDeviceA_MacKeyboard *this,_GUID *param_1,DIPROPHEADER *param_2)

{
  int iVar1;
  undefined8 uVar2;
  
  uVar2 = 0xffffffff80070057;
  if (((((longlong)(int)param_2 != 0) &&
       (iVar1 = IsEqualGUIDProperty(param_1,(_GUID *)0x14), iVar1 != 0)) &&
      (*(int *)param_2 == 0x420)) && (*(int *)(param_2 + 0xc) == 1)) {
    _GetKeyNameTextW(*(int *)(param_2 + 8) << 0x10,(longlong)(int)param_2 + 0x10,0x410);
    uVar2 = 0;
  }
  return uVar2;
}


