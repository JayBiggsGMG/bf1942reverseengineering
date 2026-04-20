/*
 * Program: Battlefield 1942
 * Function: IDirectInputDeviceA_MacMouse::IDirectInputDeviceA_MacMouse
 * Entry: 0000def4
 * Naming: semantic
 */


/* IDirectInputDeviceA_MacMouse::IDirectInputDeviceA_MacMouse() */

void __thiscall
IDirectInputDeviceA_MacMouse::IDirectInputDeviceA_MacMouse(IDirectInputDeviceA_MacMouse *this)

{
  longlong lVar1;
  undefined4 uVar3;
  undefined8 uVar2;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  
  lVar1 = (longlong)(int)this;
  *(undefined ***)this = &PTR_QueryInterface_008f1500;
  std::deque<Win32DInput_InputEvent*,std::allocator<Win32DInput_InputEvent*>>::deque
            ((deque<Win32DInput_InputEvent*,std::allocator<Win32DInput_InputEvent*>> *)(this + 0x40)
            );
  local_40 = 0x6d6f757300000001;
  local_38 = 0x6d6f757300000002;
  local_30 = 0x6d6f75730000000a;
  local_28 = 0x6d6f757300000005;
  local_20 = 0x6d6f757300000006;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x34) = 0;
  *(undefined4 *)(this + 4) = 1;
  this[8] = (IDirectInputDeviceA_MacMouse)0x0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  _GetMouse(lVar1 + 0x10);
  _LocalToGlobal(lVar1 + 0x10);
  *(undefined4 *)(this + 0x38) = 0;
  uVar3 = _NewEventHandlerUPP(Mac_MouseEventHandler);
  *(undefined4 *)(this + 0x3c) = uVar3;
  uVar2 = _GetApplicationEventTarget();
  _InstallEventHandler(uVar2,*(undefined4 *)(this + 0x3c),5,&local_40,lVar1,lVar1 + 0x38);
  return;
}


