// Function: FUN_007a0760
// Address: 007a0760


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_007a0760(float param_1)

{
  int iVar1;
  
  if ((float)_DAT_008d1a60 < param_1) {
    return (float10)_DAT_008c53c8;
  }
  if (param_1 < (float)_DAT_008d2a78) {
    return (float10)_DAT_008c41ac;
  }
  iVar1 = FUN_00804af0();
  if (iVar1 < 0) {
    iVar1 = 0;
  }
  else if (99 < iVar1) {
    iVar1 = 99;
  }
  return (float10)*(float *)(DAT_00a8b8a0 + 4 + iVar1 * 4) * (float10)_DAT_008c41ac +
         (float10)*(float *)(DAT_00a8b8a0 + iVar1 * 4);
}


