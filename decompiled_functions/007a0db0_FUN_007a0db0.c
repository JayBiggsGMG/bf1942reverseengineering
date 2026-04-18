// Function: FUN_007a0db0
// Address: 007a0db0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 __thiscall FUN_007a0db0(undefined4 param_1,float param_2)

{
  undefined4 uVar1;
  int iVar2;
  float *pfVar3;
  float10 extraout_ST0;
  
  if ((float)_DAT_008d1a60 < param_2) {
    return (float10)param_2 * (float10)_DAT_008c409c + (float10)_DAT_008c53c8;
  }
  if (param_2 < (float)_DAT_008d2a78) {
    return (float10)_DAT_008c41ac;
  }
  uVar1 = FUN_00804af0(param_1);
  iVar2 = FUN_00804af0(uVar1);
  pfVar3 = (float *)(DAT_00a8b8a4 + iVar2 * -4);
  return extraout_ST0 * (float10)pfVar3[1] +
         ((float10)_DAT_008c53c8 - extraout_ST0) * (float10)*pfVar3;
}


