/*
 * Program: Battlefield 1942
 * Function: IDirectInputDeviceA_MacKeyboard::GetDeviceState
 * Entry: 0000f160
 * Naming: semantic
 */


/* IDirectInputDeviceA_MacKeyboard::GetDeviceState(unsigned long, void*) */

undefined8 __thiscall
IDirectInputDeviceA_MacKeyboard::GetDeviceState
          (IDirectInputDeviceA_MacKeyboard *this,ulong param_1,void *param_2)

{
  undefined8 uVar1;
  uint uVar2;
  uint uVar3;
  byte local_20 [32];
  
  if (this[8] == (IDirectInputDeviceA_MacKeyboard)0x0) {
    uVar1 = 0xffffffff8007000c;
  }
  else if (param_1 == 0x100) {
    if (param_2 == (void *)0x0) {
      uVar1 = 0xffffffff80070057;
    }
    else {
      _GetKeys(local_20);
      _memset(param_2,0,0x100);
      uVar3 = 0;
      do {
        if (((int)(uint)local_20[(int)uVar3 >> 3] >> (uVar3 & 7) & 1U) != 0) {
          uVar2 = MacKeyCodeToDIKeyCode((short)uVar3);
          *(undefined1 *)((int)param_2 + (uVar2 & 0xffff)) = 0x80;
        }
        uVar3 = uVar3 + 1;
      } while ((int)uVar3 < 0x80);
      uVar1 = 0;
    }
  }
  else {
    uVar1 = 0xffffffff80070057;
  }
  return uVar1;
}


