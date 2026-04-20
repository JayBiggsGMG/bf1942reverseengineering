/*
 * Program: Battlefield 1942
 * Function: IDirectSoundBuffer_Mac::Lock
 * Entry: 00013a00
 * Naming: semantic
 */


/* IDirectSoundBuffer_Mac::Lock(unsigned long, unsigned long, void**, unsigned long*, void**,
   unsigned long*, unsigned long) */

undefined8 __thiscall
IDirectSoundBuffer_Mac::Lock
          (IDirectSoundBuffer_Mac *this,ulong param_1,ulong param_2,void **param_3,ulong *param_4,
          void **param_5,ulong *param_6,ulong param_7)

{
  void *pvVar1;
  uint uVar2;
  undefined8 uVar3;
  
  pvVar1 = *(void **)(this + 0x34);
  uVar2 = *(uint *)(this + 0x38);
  MacAdjustSampleRate(this);
  if (uVar2 < param_2) {
    uVar3 = 0xffffffff80070057;
  }
  else if (param_1 < uVar2) {
    if ((param_3 == (void **)0x0) || (param_4 == (ulong *)0x0)) {
      uVar3 = 0xffffffff80070057;
    }
    else {
      if (param_5 != (void **)0x0) {
        *param_5 = (void *)0x0;
      }
      if (param_6 != (ulong *)0x0) {
        *param_6 = 0;
      }
      if ((param_7 & 2) == 0) {
        if ((param_7 & 1) != 0) {
          param_1 = *(ulong *)(this + 0x94);
        }
        uVar2 = uVar2 - param_1;
        *param_3 = (void *)((int)pvVar1 + param_1);
        if (uVar2 < param_2) {
          *param_4 = uVar2;
          if (param_5 != (void **)0x0) {
            *param_5 = pvVar1;
          }
          if (param_6 != (ulong *)0x0) {
            *param_6 = param_2 - uVar2;
          }
        }
        else {
          *param_4 = param_2;
        }
      }
      else {
        *param_3 = pvVar1;
        *param_4 = uVar2;
      }
      uVar3 = 0;
    }
  }
  else {
    uVar3 = 0xffffffff80070057;
  }
  return uVar3;
}


