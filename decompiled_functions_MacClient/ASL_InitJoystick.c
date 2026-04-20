/*
 * Program: Battlefield 1942
 * Function: ASL::InitJoystick
 * Entry: 0002f160
 * Naming: semantic
 */


/* ASL::InitJoystick(char const**, recDevice**) */

undefined8 ASL::InitJoystick(char **param_1,recDevice **param_2)

{
  ulonglong uVar1;
  undefined8 uVar2;
  
  uVar1 = FUN_007a7d50();
  if ((uVar1 & 0xff) == 0) {
    FUN_007a7b30(1,5);
    uVar1 = FUN_007a7d50();
    if ((uVar1 & 0xff) == 0) {
      FUN_007a7b30(1,4);
      uVar1 = FUN_007a7d50();
    }
  }
  if ((uVar1 & 0xff) != 0) {
    uVar1 = FUN_007a7d74();
    uVar1 = ((-uVar1 | uVar1) << 0x20) >> 0x3f;
  }
  if (((uVar1 & 0xff) != 0) && (sJoyDevice == (recDevice *)0x0)) {
    sJoyDevice = (recDevice *)FUN_007a7e28();
  }
  if ((uVar1 & 0xff) != 0) {
    if (sJoyDevice != (recDevice *)0x0) {
      if (param_2 != (recDevice **)0x0) {
        *param_2 = sJoyDevice;
      }
      if (param_1 != (char **)0x0) {
        _strcpy(&sJoyDeviceName,(char *)(sJoyDevice + 0x220));
        *param_1 = &sJoyDeviceName;
      }
    }
  }
  uVar2 = 0;
  if (((uVar1 & 0xff) != 0) && (sJoyDevice != (recDevice *)0x0)) {
    uVar2 = 1;
  }
  return uVar2;
}


