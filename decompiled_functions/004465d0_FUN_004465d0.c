// Function: FUN_004465d0
// Address: 004465d0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 __thiscall FUN_004465d0(int param_1,uint param_2)

{
  undefined8 uVar1;
  
  if (param_2 < 0x37) {
    uVar1 = __allshl();
    if ((*(uint *)(param_1 + 0xe0) & (uint)uVar1) != 0 ||
        (*(uint *)(param_1 + 0xe4) & (uint)((ulonglong)uVar1 >> 0x20)) != 0) {
      return (float10)*(float *)(param_1 + param_2 * 4);
    }
  }
  return (float10)_DAT_008c41ac;
}


