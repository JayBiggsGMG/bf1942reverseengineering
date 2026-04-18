// Function: FUN_00446490
// Address: 00446490


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __thiscall FUN_00446490(int param_1,uint param_2)

{
  uint in_EAX;
  undefined8 uVar1;
  
  if (param_2 < 0x2f) {
    uVar1 = __allshl();
    in_EAX = *(uint *)(param_1 + 0xc4) & (uint)((ulonglong)uVar1 >> 0x20);
    if ((*(uint *)(param_1 + 0xc0) & (uint)uVar1) != 0 || in_EAX != 0) {
      if (_DAT_008c4220 < *(float *)(param_1 + param_2 * 4)) {
        return 1;
      }
      return 0;
    }
  }
  return in_EAX & 0xffffff00;
}


