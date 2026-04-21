/*
 * Program: Battlefield 1942
 * Function: IDirectInputDeviceA_MacJoystick::EnumObjects
 * Entry: 0000fa5c
 * Naming: semantic
 */


/* IDirectInputDeviceA_MacJoystick::EnumObjects(int (*)(DIDEVICEOBJECTINSTANCEA const*, void*),
   void*, unsigned long) */

undefined8 __thiscall
IDirectInputDeviceA_MacJoystick::EnumObjects
          (IDirectInputDeviceA_MacJoystick *this,
          _func_int_DIDEVICEOBJECTINSTANCEA_ptr_void_ptr *param_1,void *param_2,ulong param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  iVar6 = *(int *)(this + 0x2c);
  if (iVar6 == 0) {
    uVar4 = 0xffffffff80070015;
  }
  else {
    iVar1 = *(int *)(this + 0x28);
    iVar2 = *(int *)(this + 0x20);
    iVar5 = 1;
    iVar3 = *(int *)(this + 0x24);
    iVar7 = 0;
    while ((iVar7 < iVar3 + iVar1 + iVar2 && (iVar5 == 1))) {
      if (((param_3 == 0) || ((*(uint *)(iVar6 + 0x1c) & param_3) != 0)) &&
         (-1 < *(int *)(iVar6 + 0x140))) {
        iVar5 = (*param_1)((DIDEVICEOBJECTINSTANCEA *)(iVar6 + 4),param_2);
      }
      iVar6 = iVar6 + 0x144;
      iVar7 = iVar7 + 1;
    }
    uVar4 = 0;
  }
  return uVar4;
}


