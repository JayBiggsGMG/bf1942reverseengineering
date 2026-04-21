/*
 * Program: Battlefield 1942
 * Function: IDirectInputDeviceA_MacMouse::Mac_MouseEventHandler
 * Entry: 0000e8a4
 * Naming: semantic
 */


/* IDirectInputDeviceA_MacMouse::Mac_MouseEventHandler(OpaqueEventHandlerCallRef*, OpaqueEventRef*,
   void*) */

ulonglong IDirectInputDeviceA_MacMouse::Mac_MouseEventHandler
                    (OpaqueEventHandlerCallRef *param_1,OpaqueEventRef *param_2,void *param_3)

{
  int iVar1;
  Win32DInput_InputEvent *pWVar2;
  undefined4 uVar3;
  ushort local_30;
  short local_2e;
  int local_2c;
  uint local_28 [2];
  float local_20;
  float local_1c;
  longlong local_18;
  
  uVar3 = 0;
  local_2c = 0;
  local_2e = 1;
  if (*(char *)((int)param_3 + 8) == '\0') {
    return 0xffffffffffffd96e;
  }
  iVar1 = _GetEventKind(param_2);
  if (iVar1 < 5) {
    if (iVar1 != 2) {
      if ((1 < iVar1) || (iVar1 < 1)) {
        return 0xffffffffffffd96e;
      }
      uVar3 = 0x80;
    }
    _GetEventParameter(param_2,0x6d62746e,0x6d62746e,0,2,0,&local_30);
    local_30 = local_30 - 1;
    if (local_30 < 3) {
      if (((local_30 == 0) &&
          (_GetEventParameter(param_2,0x6b6d6f64,0x6d61676e,0,4,0,local_28),
          ASL::mControlClickIsRightClick != '\0')) && ((local_28[0] & 0x1000) != 0)) {
        local_30 = local_30 + 1;
      }
      pWVar2 = operator_new(0xc);
      if (pWVar2 != (Win32DInput_InputEvent *)0x0) {
        *(undefined4 *)pWVar2 = 0;
        *(uint *)(pWVar2 + 4) = (uint)local_30;
        *(undefined4 *)(pWVar2 + 8) = uVar3;
      }
      Mac_AddEvent(param_3,pWVar2);
    }
  }
  else if (iVar1 == 10) {
    _GetEventParameter(param_2,0x6d776178,0x6d776178,0,2,0,&local_2e);
    _GetEventParameter(param_2,0x6d77646c,0x6c6f6e67,0,4,0,&local_2c);
    if ((local_2e == 1) && (local_2c != 0)) {
      pWVar2 = operator_new(8);
      if (pWVar2 != (Win32DInput_InputEvent *)0x0) {
        uVar3 = 1;
        if (local_2c < 0) {
          uVar3 = 0xffffffff;
        }
        *(undefined4 *)pWVar2 = 1;
        *(undefined4 *)(pWVar2 + 4) = uVar3;
      }
      Mac_AddEvent(param_3,pWVar2);
    }
  }
  else {
    if (9 < iVar1) {
      return 0xffffffffffffd96e;
    }
    if (6 < iVar1) {
      return 0xffffffffffffd96e;
    }
    _GetEventParameter(param_2,0x6d647461,0x68697074,0,8,0,&local_20);
    if (*(int *)((int)param_3 + 0x34) == 0) {
      if (local_20 != 0.0) {
        pWVar2 = operator_new(0xc);
        if (pWVar2 != (Win32DInput_InputEvent *)0x0) {
          local_18 = (longlong)(int)local_20;
          *(undefined4 *)pWVar2 = 2;
          *(undefined4 *)(pWVar2 + 4) = 0;
          *(int *)(pWVar2 + 8) = (int)local_20;
        }
        Mac_AddEvent(param_3,pWVar2);
      }
      if (local_1c != 0.0) {
        pWVar2 = operator_new(0xc);
        if (pWVar2 != (Win32DInput_InputEvent *)0x0) {
          local_18 = (longlong)(int)local_1c;
          *(undefined4 *)pWVar2 = 2;
          *(undefined4 *)(pWVar2 + 4) = 4;
          *(int *)(pWVar2 + 8) = (int)local_1c;
        }
        Mac_AddEvent(param_3,pWVar2);
      }
    }
    else {
      *(undefined4 *)((int)param_3 + 0x34) = 0;
    }
  }
  return -((ulonglong)(*(uint *)((int)param_3 + 0x14) >> 1) & 1) & 0xffffffffffffd96e;
}


