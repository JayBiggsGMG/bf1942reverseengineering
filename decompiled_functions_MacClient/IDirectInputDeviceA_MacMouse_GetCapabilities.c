/*
 * Program: Battlefield 1942
 * Function: IDirectInputDeviceA_MacMouse::GetCapabilities
 * Entry: 0000e2a8
 * Naming: semantic
 */


/* IDirectInputDeviceA_MacMouse::GetCapabilities(DIDEVCAPS*) */

undefined8 __thiscall
IDirectInputDeviceA_MacMouse::GetCapabilities(IDirectInputDeviceA_MacMouse *this,DIDEVCAPS *param_1)

{
  if (param_1 == (DIDEVCAPS *)0x0) {
    return 1;
  }
  if (*(uint *)param_1 < 0x2c) {
    return 1;
  }
  *(undefined4 *)(param_1 + 4) = 1;
  *(undefined4 *)(param_1 + 0xc) = 3;
  *(undefined4 *)(param_1 + 0x10) = 3;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  return 0;
}


