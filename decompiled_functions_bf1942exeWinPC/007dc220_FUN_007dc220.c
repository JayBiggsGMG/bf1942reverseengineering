// Function: FUN_007dc220
// Address: 007dc220


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 __thiscall FUN_007dc220(int param_1,float *param_2,float param_3,float param_4)

{
  if (*(int *)(param_1 + 0x18) == 0) {
    return (float10)_DAT_008c41ac;
  }
  if (*(char *)(param_1 + 0x1c) != '\0') {
    return (((float10)*param_2 - (float10)_DAT_008d8f34) / (float10)param_4) * (float10)param_3;
  }
  return ((float10)param_2[1] / (float10)param_4) * (float10)param_3;
}


