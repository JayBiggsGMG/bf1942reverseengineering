// Function: FUN_00458f00
// Address: 00458f00


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00458f00(int param_1,float param_2)

{
  if (param_2 != _DAT_008c41ac) {
    *(float *)(param_1 + 0x40) = _DAT_008c53c8 / param_2;
    return;
  }
  *(undefined4 *)(param_1 + 0x40) = 0x7f7fffff;
  return;
}


