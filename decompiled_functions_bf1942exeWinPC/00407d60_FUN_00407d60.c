// Function: FUN_00407d60
// Address: 00407d60


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __thiscall FUN_00407d60(int param_1,uint param_2)

{
  uint in_EAX;
  undefined8 uVar1;
  
  if (param_2 < 0x37) {
    uVar1 = __allshl();
    in_EAX = *(uint *)(param_1 + 0xe4) & (uint)((ulonglong)uVar1 >> 0x20);
    if ((*(uint *)(param_1 + 0xe0) & (uint)uVar1) != 0 || in_EAX != 0) {
      if (_DAT_008c4220 < *(float *)(param_1 + param_2 * 4)) {
        return 1;
      }
      return 0;
    }
  }
  return in_EAX & 0xffffff00;
}


