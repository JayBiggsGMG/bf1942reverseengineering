/*
 * Program: Battlefield 1942
 * Function: IDirectInputDeviceA_MacJoystick::GetCapabilities
 * Entry: 0000f71c
 * Naming: semantic
 */


/* IDirectInputDeviceA_MacJoystick::GetCapabilities(DIDEVCAPS*) */

undefined8 __thiscall
IDirectInputDeviceA_MacJoystick::GetCapabilities
          (IDirectInputDeviceA_MacJoystick *this,DIDEVCAPS *param_1)

{
  *(undefined4 *)(param_1 + 4) = 1;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(this + 0x20);
  *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(this + 0x24);
  *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(this + 0x28);
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  return 0;
}


