/*
 * Program: Battlefield 1942
 * Function: IDirectInputDeviceA_MacJoystick::SetProperty
 * Entry: 0000fb24
 * Naming: semantic
 */


/* IDirectInputDeviceA_MacJoystick::SetProperty(_GUID const&, DIPROPHEADER const*) */

undefined8 __thiscall
IDirectInputDeviceA_MacJoystick::SetProperty
          (IDirectInputDeviceA_MacJoystick *this,_GUID *param_1,DIPROPHEADER *param_2)

{
  undefined4 uVar1;
  ulonglong uVar2;
  longlong lVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  
  piVar6 = (int *)0x0;
  if (*(int *)(param_2 + 0xc) == 1) {
    switch(*(undefined4 *)(param_2 + 8)) {
    case 0:
      piVar6 = *(int **)(this + 0x3c);
      break;
    default:
      uVar2 = (ulonglong)*(uint *)(this + 0x24);
      iVar4 = 0;
      if (0 < (int)*(uint *)(this + 0x24)) {
        do {
          if (*(int *)(param_2 + 8) == ((int *)(*(int *)(this + 0x34) + iVar4))[0x50]) {
            piVar6 = (int *)(*(int *)(this + 0x34) + iVar4);
          }
          iVar4 = iVar4 + 0x144;
          uVar2 = uVar2 - 1;
        } while (uVar2 != 0);
      }
      break;
    case 4:
      piVar6 = *(int **)(this + 0x40);
      break;
    case 8:
      piVar6 = *(int **)(this + 0x44);
      break;
    case 0xc:
      piVar6 = *(int **)(this + 0x48);
      break;
    case 0x10:
      piVar6 = *(int **)(this + 0x4c);
      break;
    case 0x14:
      piVar6 = *(int **)(this + 0x50);
      break;
    case 0x18:
      piVar6 = *(int **)(this + 0x54);
      break;
    case 0x1c:
      piVar6 = *(int **)(this + 0x58);
      break;
    case 0x20:
      piVar6 = *(int **)(this + 0x5c);
      break;
    case 0x24:
      piVar6 = *(int **)(this + 0x60);
      break;
    case 0x28:
      piVar6 = *(int **)(this + 100);
      break;
    case 0x2c:
      piVar6 = *(int **)(this + 0x68);
    }
  }
  else if (*(int *)(param_2 + 0xc) == 2) {
    iVar4 = 0;
    iVar5 = 0;
    for (lVar3 = (ulonglong)*(uint *)(this + 0x24) +
                 (ulonglong)*(uint *)(this + 0x28) + (ulonglong)*(uint *)(this + 0x20); lVar3 != 0;
        lVar3 = lVar3 + -1) {
      if ((*(uint *)(param_2 + 8) >> 8 & 0xffff) ==
          (*(uint *)(*(int *)(this + 0x2c) + iVar5 + 0x1c) >> 8 & 0xffff)) {
        piVar6 = (int *)(*(int *)(this + 0x2c) + iVar4 * 0x144);
        break;
      }
      iVar5 = iVar5 + 0x144;
      iVar4 = iVar4 + 1;
    }
  }
  iVar4 = IsEqualGUIDProperty(param_1,(_GUID *)0x4);
  if (iVar4 == 0) {
    iVar4 = IsEqualGUIDProperty(param_1,(_GUID *)0x1);
    if (iVar4 != 0) {
      *(undefined4 *)(this + 0x1c) = *(undefined4 *)(param_2 + 0x10);
      return 2;
    }
  }
  else if (piVar6 != (int *)0x0) {
    uVar1 = *(undefined4 *)(param_2 + 0x14);
    *(undefined4 *)(*piVar6 + 0x13c) = *(undefined4 *)(param_2 + 0x10);
    *(undefined4 *)(*piVar6 + 0x140) = uVar1;
    return 0;
  }
  return 0xffffffff80070057;
}


