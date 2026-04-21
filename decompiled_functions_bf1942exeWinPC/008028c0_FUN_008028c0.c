// Function: FUN_008028c0
// Address: 008028c0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 __thiscall FUN_008028c0(int *param_1,float param_2)

{
  float *pfVar1;
  float unaff_ESI;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  
  if ((*(int *)(param_1[0xb] + (int)param_2 * 4) != 0) && (DAT_009bfdcc != (int *)0x0)) {
    local_18 = 0;
    local_14 = 0;
    local_10 = 0;
    (**(code **)(*param_1 + 0x34))();
    pfVar1 = (float *)(**(code **)(*DAT_009bfdcc + 0x2c))(&local_14);
    return SQRT(((float10)param_2 - (float10)*pfVar1) * ((float10)param_2 - (float10)*pfVar1) +
                ((float10)(float)&local_18 - (float10)pfVar1[1]) *
                ((float10)(float)&local_18 - (float10)pfVar1[1]) +
                ((float10)unaff_ESI - (float10)pfVar1[2]) *
                ((float10)unaff_ESI - (float10)pfVar1[2]));
  }
  return (float10)_DAT_008c41ac;
}


