/*
 * Program: Battlefield 1942
 * Function: IDirectInput_Mac::EnumDevices
 * Entry: 000108ac
 * Naming: semantic
 */


/* IDirectInput_Mac::EnumDevices(unsigned long, int (*)(DIDEVICEINSTANCEA const*, void*), void*,
   unsigned long) */

undefined8
IDirectInput_Mac::EnumDevices
          (ulong param_1,_func_int_DIDEVICEINSTANCEA_ptr_void_ptr *param_2,void *param_3,
          ulong param_4)

{
  char cVar2;
  int iVar1;
  char *local_270;
  undefined4 local_26c;
  undefined4 local_268;
  undefined2 local_264;
  undefined2 local_262;
  undefined8 local_260;
  undefined4 local_248;
  char acStack_244 [260];
  char acStack_140 [320];
  
  _memset(&local_26c,0,0x244);
  local_26c = 0x244;
  iVar1 = 1;
  if (((param_2 == (_func_int_DIDEVICEINSTANCEA_ptr_void_ptr *)0x0) ||
      (param_2 == (_func_int_DIDEVICEINSTANCEA_ptr_void_ptr *)0x4)) &&
     (cVar2 = ASL::InitJoystick(&local_270,(recDevice **)0x0), cVar2 != '\0')) {
    local_248 = 0x14;
    local_268 = 0x6f1d2b70;
    local_264 = 0xd5a0;
    local_262 = 0x11cf;
    local_260 = 0xbfc7444553540000;
    _strcpy(acStack_244,local_270);
    _strcpy(acStack_140,local_270);
    iVar1 = (*param_3)(&local_26c,param_4);
  }
  if ((iVar1 == 1) &&
     ((param_2 == (_func_int_DIDEVICEINSTANCEA_ptr_void_ptr *)0x0 ||
      (param_2 == (_func_int_DIDEVICEINSTANCEA_ptr_void_ptr *)0x2)))) {
    local_248 = 0x12;
    local_268 = 0x6f1d2b60;
    local_264 = 0xd5a0;
    local_262 = 0x11cf;
    local_260 = 0xbfc7444553540000;
    _strcpy(acStack_244,"Mouse 1");
    _strcpy(acStack_140,"Mouse");
    iVar1 = (*param_3)(&local_26c,param_4);
  }
  if ((iVar1 == 1) &&
     ((param_2 == (_func_int_DIDEVICEINSTANCEA_ptr_void_ptr *)0x0 ||
      (param_2 == (_func_int_DIDEVICEINSTANCEA_ptr_void_ptr *)0x3)))) {
    local_248 = 0x13;
    local_268 = 0x6f1d2b61;
    local_264 = 0xd5a0;
    local_262 = 0x11cf;
    local_260 = 0xbfc7444553540000;
    _strcpy(acStack_244,"Keyboard 1");
    _strcpy(acStack_140,"Keyboard");
    (*param_3)(&local_26c,param_4);
  }
  return 0;
}


