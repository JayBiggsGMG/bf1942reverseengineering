/*
 * Program: Battlefield 1942
 * Function: IDirectInputDeviceA_MacMouse::GetDeviceState
 * Entry: 0000e4c4
 * Naming: semantic
 */


/* IDirectInputDeviceA_MacMouse::GetDeviceState(unsigned long, void*) */

undefined8 __thiscall
IDirectInputDeviceA_MacMouse::GetDeviceState
          (IDirectInputDeviceA_MacMouse *this,ulong param_1,void *param_2)

{
  undefined8 uVar1;
  short local_20;
  short local_1e;
  
  if (this[8] == (IDirectInputDeviceA_MacMouse)0x0) {
    uVar1 = 0xffffffff8007000c;
  }
  else if (param_1 < 0x10) {
    uVar1 = 0xffffffff80070057;
  }
  else if (param_2 == (void *)0x0) {
    uVar1 = 0xffffffff80070057;
  }
  else {
    _memset(param_2,0,param_1);
    if ((*(uint *)(this + 0x14) & 1) == 0) {
      _GetMouse(&local_20);
      _LocalToGlobal(&local_20);
      *(int *)param_2 = (int)local_1e - (int)*(short *)(this + 0x12);
      *(int *)((int)param_2 + 4) = (int)local_20 - (int)*(short *)(this + 0x10);
      *(short *)(this + 0x10) = local_20;
      *(short *)(this + 0x12) = local_1e;
    }
    else {
      *(undefined4 *)param_2 = *(undefined4 *)(this + 0x24);
      *(undefined4 *)((int)param_2 + 4) = *(undefined4 *)(this + 0x28);
      *(undefined4 *)(this + 0x24) = 0;
      *(undefined4 *)(this + 0x28) = 0;
      *(undefined4 *)((int)param_2 + 8) = *(undefined4 *)(this + 0x2c);
      *(undefined4 *)(this + 0x2c) = 0;
    }
    uVar1 = 0;
    *(char *)((int)param_2 + 0xc) = (char)*(undefined4 *)(this + 0x18);
    *(char *)((int)param_2 + 0xd) = (char)*(undefined4 *)(this + 0x1c);
    *(char *)((int)param_2 + 0xe) = (char)*(undefined4 *)(this + 0x20);
    *(undefined1 *)((int)param_2 + 0xf) = 0;
  }
  return uVar1;
}


