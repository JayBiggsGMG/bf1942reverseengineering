/*
 * Program: Battlefield 1942
 * Function: IDirectInput_Mac::CreateDevice
 * Entry: 000106c4
 * Naming: semantic
 */


/* IDirectInput_Mac::CreateDevice(_GUID const&, IDirectInputDeviceA**, IUnknown*) */

longlong IDirectInput_Mac::CreateDevice
                   (_GUID *param_1,IDirectInputDeviceA **param_2,IUnknown *param_3)

{
  IDirectInputDeviceA_MacJoystick *pIVar1;
  IDirectInputDeviceA_MacKeyboard *pIVar2;
  IDirectInputDeviceA_MacMouse *pIVar3;
  int iVar5;
  IDirectInputDeviceA_MacJoystick *this;
  longlong lVar4;
  
  iVar5 = _memcmp(param_2,&_GUID_SysMouse,0x10);
  if (iVar5 == 0) {
    if (DAT_0097e42c != (IDirectInputDeviceA_MacMouse *)0x0) {
      (**(code **)(*(int *)DAT_0097e42c + 4))();
      *(IDirectInputDeviceA_MacMouse **)param_3 = DAT_0097e42c;
      return 0;
    }
    this = operator_new(0x68);
    pIVar1 = DAT_0097e424;
    pIVar2 = DAT_0097e428;
    pIVar3 = (IDirectInputDeviceA_MacMouse *)this;
    if (this != (IDirectInputDeviceA_MacJoystick *)0x0) {
      IDirectInputDeviceA_MacMouse::IDirectInputDeviceA_MacMouse
                ((IDirectInputDeviceA_MacMouse *)this);
      pIVar1 = DAT_0097e424;
      pIVar2 = DAT_0097e428;
    }
  }
  else {
    iVar5 = _memcmp(param_2,&_GUID_SysKeyboard,0x10);
    if (iVar5 == 0) {
      if (DAT_0097e428 != (IDirectInputDeviceA_MacKeyboard *)0x0) {
        (**(code **)(*(int *)DAT_0097e428 + 4))();
        *(IDirectInputDeviceA_MacKeyboard **)param_3 = DAT_0097e428;
        return 0;
      }
      this = operator_new(0x30);
      pIVar1 = DAT_0097e424;
      pIVar2 = (IDirectInputDeviceA_MacKeyboard *)this;
      pIVar3 = DAT_0097e42c;
      if (this != (IDirectInputDeviceA_MacJoystick *)0x0) {
        IDirectInputDeviceA_MacKeyboard::IDirectInputDeviceA_MacKeyboard
                  ((IDirectInputDeviceA_MacKeyboard *)this);
        pIVar1 = DAT_0097e424;
        pIVar3 = DAT_0097e42c;
      }
    }
    else {
      iVar5 = _memcmp(param_2,&_GUID_Joystick,0x10);
      if (iVar5 != 0) {
        return -0x7ffbfeac;
      }
      if (DAT_0097e424 != (IDirectInputDeviceA_MacJoystick *)0x0) {
        (**(code **)(*(int *)DAT_0097e424 + 4))();
        *(IDirectInputDeviceA_MacJoystick **)param_3 = DAT_0097e424;
        return 0;
      }
      this = operator_new(0x6c);
      pIVar1 = this;
      pIVar2 = DAT_0097e428;
      pIVar3 = DAT_0097e42c;
      if (this != (IDirectInputDeviceA_MacJoystick *)0x0) {
        IDirectInputDeviceA_MacJoystick::IDirectInputDeviceA_MacJoystick(this);
        pIVar2 = DAT_0097e428;
        pIVar3 = DAT_0097e42c;
      }
    }
  }
  DAT_0097e42c = pIVar3;
  DAT_0097e428 = pIVar2;
  DAT_0097e424 = pIVar1;
  lVar4 = (**(code **)(*(int *)this + 0x44))(this,0,0x800,param_2);
  if (lVar4 == 0) {
    *(IDirectInputDeviceA_MacJoystick **)param_3 = this;
    lVar4 = 0;
  }
  else {
    operator_delete(this);
  }
  return lVar4;
}


