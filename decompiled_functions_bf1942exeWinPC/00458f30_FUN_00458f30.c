// Function: FUN_00458f30
// Address: 00458f30


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 __fastcall FUN_00458f30(int param_1)

{
  if (*(float *)(param_1 + 0x40) != _DAT_008c41ac) {
    return (float10)_DAT_008c53c8 / (float10)*(float *)(param_1 + 0x40);
  }
  return (float10)_DAT_008c41ac;
}


