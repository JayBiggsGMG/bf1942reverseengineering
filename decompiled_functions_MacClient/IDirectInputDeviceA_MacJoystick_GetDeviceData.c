/*
 * Program: Battlefield 1942
 * Function: IDirectInputDeviceA_MacJoystick::GetDeviceData
 * Entry: 00010004
 * Naming: semantic
 */


/* IDirectInputDeviceA_MacJoystick::GetDeviceData(unsigned long, DIDEVICEOBJECTDATA*, unsigned
   long*, unsigned long) */

undefined8
IDirectInputDeviceA_MacJoystick::GetDeviceData
          (ulong param_1,DIDEVICEOBJECTDATA *param_2,ulong *param_3,ulong param_4)

{
  *(undefined4 *)param_4 = 0;
  return 0xffffffff8007000c;
}


