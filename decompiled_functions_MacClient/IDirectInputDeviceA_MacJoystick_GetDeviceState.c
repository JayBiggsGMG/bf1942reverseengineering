/*
 * Program: Battlefield 1942
 * Function: IDirectInputDeviceA_MacJoystick::GetDeviceState
 * Entry: 0000fd30
 * Naming: semantic
 */


/* IDirectInputDeviceA_MacJoystick::GetDeviceState(unsigned long, void*) */

undefined8 __thiscall
IDirectInputDeviceA_MacJoystick::GetDeviceState
          (IDirectInputDeviceA_MacJoystick *this,ulong param_1,void *param_2)

{
  undefined8 uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  IDirectInputDeviceA_MacJoystick *pIVar6;
  void *pvVar7;
  int iVar8;
  
  if (this[0xc] == (IDirectInputDeviceA_MacJoystick)0x0) {
    uVar1 = 0xffffffff8007000c;
  }
  else if (param_2 == (void *)0x0) {
    uVar1 = 0xffffffff80070057;
  }
  else {
    if (*(undefined **)(this + 0x18) == &_c_dfDIJoystick) {
      if (param_1 != 0x50) {
        return 0xffffffff80070057;
      }
    }
    else {
      if (*(undefined **)(this + 0x18) != &_c_dfDIJoystick2) {
        return 0xffffffff80070057;
      }
      if (param_1 != 0x110) {
        return 0xffffffff80070057;
      }
    }
    _memset(param_2,0,param_1);
    if (*(undefined4 **)(this + 0x3c) != (undefined4 *)0x0) {
      uVar1 = FUN_007a5e7c(*(undefined4 *)(this + 8),**(undefined4 **)(this + 0x3c));
      uVar2 = FUN_007aa9d0(uVar1,**(undefined4 **)(this + 0x3c));
      *(undefined4 *)param_2 = uVar2;
    }
    if (*(undefined4 **)(this + 0x40) != (undefined4 *)0x0) {
      uVar1 = FUN_007a5e7c(*(undefined4 *)(this + 8),**(undefined4 **)(this + 0x40));
      uVar2 = FUN_007aa9d0(uVar1,**(undefined4 **)(this + 0x40));
      *(undefined4 *)((int)param_2 + 4) = uVar2;
    }
    if (*(undefined4 **)(this + 0x44) != (undefined4 *)0x0) {
      uVar1 = FUN_007a5e7c(*(undefined4 *)(this + 8),**(undefined4 **)(this + 0x44));
      uVar2 = FUN_007aa9d0(uVar1,**(undefined4 **)(this + 0x44));
      *(undefined4 *)((int)param_2 + 8) = uVar2;
    }
    if (*(undefined4 **)(this + 0x48) != (undefined4 *)0x0) {
      uVar1 = FUN_007a5e7c(*(undefined4 *)(this + 8),**(undefined4 **)(this + 0x48));
      uVar2 = FUN_007aa9d0(uVar1,**(undefined4 **)(this + 0x48));
      *(undefined4 *)((int)param_2 + 0xc) = uVar2;
    }
    if (*(undefined4 **)(this + 0x4c) != (undefined4 *)0x0) {
      uVar1 = FUN_007a5e7c(*(undefined4 *)(this + 8),**(undefined4 **)(this + 0x4c));
      uVar2 = FUN_007aa9d0(uVar1,**(undefined4 **)(this + 0x4c));
      *(undefined4 *)((int)param_2 + 0x10) = uVar2;
    }
    if (*(undefined4 **)(this + 0x50) != (undefined4 *)0x0) {
      uVar1 = FUN_007a5e7c(*(undefined4 *)(this + 8),**(undefined4 **)(this + 0x50));
      uVar2 = FUN_007aa9d0(uVar1,**(undefined4 **)(this + 0x50));
      *(undefined4 *)((int)param_2 + 0x14) = uVar2;
    }
    if (*(undefined4 **)(this + 0x54) != (undefined4 *)0x0) {
      uVar1 = FUN_007a5e7c(*(undefined4 *)(this + 8),**(undefined4 **)(this + 0x54));
      uVar2 = FUN_007aa9d0(uVar1,**(undefined4 **)(this + 0x54));
      *(undefined4 *)((int)param_2 + 0x18) = uVar2;
    }
    if (*(undefined4 **)(this + 0x58) != (undefined4 *)0x0) {
      uVar1 = FUN_007a5e7c(*(undefined4 *)(this + 8),**(undefined4 **)(this + 0x58));
      uVar2 = FUN_007aa9d0(uVar1,**(undefined4 **)(this + 0x58));
      *(undefined4 *)((int)param_2 + 0x1c) = uVar2;
    }
    iVar5 = 0;
    pIVar6 = this;
    pvVar7 = param_2;
    do {
      if (*(undefined4 **)(pIVar6 + 0x5c) != (undefined4 *)0x0) {
        uVar3 = FUN_007a5e7c(*(undefined4 *)(this + 8),**(undefined4 **)(pIVar6 + 0x5c));
        if (*(int *)(**(int **)(pIVar6 + 0x5c) + 0x14) < 7) {
          uVar3 = uVar3 << 1;
        }
        if (uVar3 < 8) {
          *(uint *)((int)pvVar7 + 0x20) = uVar3 * 0x1194;
        }
        else {
          *(undefined4 *)((int)pvVar7 + 0x20) = 0xffffffff;
        }
      }
      iVar5 = iVar5 + 1;
      pIVar6 = pIVar6 + 4;
      pvVar7 = (void *)((int)pvVar7 + 4);
    } while (iVar5 < 4);
    iVar5 = 0;
    for (iVar8 = 0; iVar8 < *(int *)(this + 0x24); iVar8 = iVar8 + 1) {
      if (0 < (int)((undefined4 *)(*(int *)(this + 0x34) + iVar5))[0x50]) {
        iVar4 = FUN_007a5e7c(*(undefined4 *)(this + 8),
                             *(undefined4 *)(*(int *)(this + 0x34) + iVar5));
        *(byte *)((int)param_2 + iVar8 + 0x30) =
             (char)((byte)((uint)-iVar4 >> 0x18) | (byte)((uint)iVar4 >> 0x18)) >> 7 & 0x80;
      }
      iVar5 = iVar5 + 0x144;
    }
    uVar1 = 0;
  }
  return uVar1;
}


